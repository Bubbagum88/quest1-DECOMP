package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.1QJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1QJ {
    public static final C1QG A00;
    public static final C1Po A01;
    public static final C26891Qh A02;
    public static final C1Pp A03;
    public static final C12720hK A04;
    public static final C26871Qf A05;
    public static final List<C1Po> A06;

    static {
        C12720hK c12720hK = new C12720hK("action", "openAppInStoreAction", 1L);
        A04 = c12720hK;
        C26871Qf c26871Qf = new C26871Qf("", null, false);
        A05 = c26871Qf;
        C1Po c1Po = new C1Po(c26871Qf, "appIdKey", "", true);
        A01 = c1Po;
        List<C1Po> listSingletonList = Collections.singletonList(c1Po);
        A06 = listSingletonList;
        C26891Qh c26891Qh = new C26891Qh("com.oculus.store.appfunctions.model.OpenAppInStoreResult", "", false);
        A02 = c26891Qh;
        C1Pp c1Pp = new C1Pp(c26891Qh, "");
        A03 = c1Pp;
        A00 = new C1QG(c1Pp, c12720hK, listSingletonList);
    }
}
