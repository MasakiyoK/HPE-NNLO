std::array<double,25> CalcHPE_W( const Gauge& V ){
    StopWatch sw , sw2;
    std::array<double,25> ans;
    SingleStaple S(V);
    mdp << "SS: " << sw() << endl;
    sw.Reset();
    Calc_LocalPlaquette(V,S);
    mdp << "LP: " << sw() << endl;
    sw2.Reset();
    double sum = 0.;
    for( int i=0 ; i<25 ; i++ ){
        sw.Reset();
        const double tmp = NNLO_W( V , S , i );
        mdp << i+1 << " " << tmp << "  " << sw() << " / ";
	ans[i] = tmp;
        sum += tmp;
    }
    mdp << "total: " << sum << " " << sw2() << endl;
    sw.Reset();
    mdp << "Total: " << NNLO_Wall( V , S ) << "  " << sw() << endl;
    mdp << "end" << endl;
    return ans;
}

std::array<double,25> CalcHPE_P4( const Gauge& V ){
    StopWatch sw , sw2;
    std::array<double,25> ans;
    SingleStaple S(V);
    mdp << "SS: " << sw() << endl;

    sw2.Reset();
    double sum = 0.;
    for( int i=0 ; i<25 ; i++ ){
        sw.Reset();
        const double tmp = NNLO_P4( V , S , i );
        mdp << i+1 << " " << tmp << "  " << sw() << " / ";
	ans[i] = tmp;
        sum += tmp;
    }
    mdp << "total: " << sum << " " << sw2() << endl;
    sw.Reset();
    mdp << "Total: " << NNLO_P4all( V , S ) << "  " << sw() << endl;
    mdp << "end" << endl;
    return ans;
}
