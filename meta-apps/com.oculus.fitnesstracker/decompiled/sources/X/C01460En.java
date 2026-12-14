package X;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.os.Bundle;
import android.os.Looper;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import com.oculus.fitnesstracker.R;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.io.Writer;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0En, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01460En {
    public int A00;
    public C01M A01;
    public ComponentCallbacksC01480Eq A02;
    public ComponentCallbacksC01480Eq A03;
    public C01470Ep A04;
    public C0B4 A05;
    public C0SL A06;
    public Runnable A07;
    public ArrayDeque A08;
    public ArrayList A09;
    public ArrayList A0A;
    public ArrayList A0B;
    public Map A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public C03670Tc A0J;
    public C03670Tc A0K;
    public C03670Tc A0L;
    public C0SR A0M;
    public C0Bq A0N;
    public ArrayList A0O;
    public ArrayList A0P;
    public final C0B7 A0Q;
    public final C0B9 A0R;
    public final C0ST A0S;
    public final C0BL A0T;
    public final ArrayList A0U;
    public final Map A0V;
    public final Map A0W;
    public final CopyOnWriteArrayList A0X;
    public final C0BX A0Y;
    public final AtomicInteger A0Z;

    public static void A05(C01460En c01460En) {
        c01460En.A0E = false;
        c01460En.A0A.clear();
        c01460En.A0B.clear();
    }

    public static void A08(C01460En c01460En, int i) {
        try {
            c01460En.A0E = true;
            Iterator A0n = AnonymousClass000.A0n(c01460En.A0T.A02);
            while (A0n.hasNext()) {
                C0BK c0bk = (C0BK) A0n.next();
                if (c0bk != null) {
                    c0bk.A00 = i;
                }
            }
            c01460En.A0N(i, false);
            Iterator it = c01460En.A02().iterator();
            while (it.hasNext()) {
                ((C0Bp) it.next()).A01();
            }
            c01460En.A0E = false;
            c01460En.A0W(true);
        } catch (Throwable th) {
            c01460En.A0E = false;
            throw th;
        }
    }

    public static final boolean A0E(C01460En c01460En) {
        boolean z;
        int size;
        c01460En.A0W(false);
        A0A(c01460En, true);
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c01460En.A03;
        if (componentCallbacksC01480Eq != null) {
            if (componentCallbacksC01480Eq.A0F == null) {
                throw AnonymousClass000.A0G(AnonymousClass000.A0P(" has not been attached yet.", AnonymousClass000.A0f(componentCallbacksC01480Eq, "Fragment ")));
            }
            if (A0E(componentCallbacksC01480Eq.A0G)) {
                return true;
            }
        }
        ArrayList arrayList = c01460En.A0B;
        ArrayList arrayList2 = c01460En.A0A;
        ArrayList arrayList3 = c01460En.A09;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            c01460En.A0E = true;
            try {
                A09(c01460En, arrayList, arrayList2);
            } finally {
                A05(c01460En);
            }
        }
        A07(c01460En);
        if (c01460En.A0F) {
            c01460En.A0F = false;
            A06(c01460En);
        }
        c01460En.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private final boolean A0Z(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        if (componentCallbacksC01480Eq != null) {
            C01460En c01460En = componentCallbacksC01480Eq.A0H;
            if (!componentCallbacksC01480Eq.equals(c01460En.A03) || !A0Z(c01460En.A02)) {
                return false;
            }
        }
        return true;
    }

    public final void A0L() {
        this.A0D = true;
        A0W(true);
        Iterator it = A02().iterator();
        while (it.hasNext()) {
            ((C0Bp) it.next()).A01();
        }
        A08(this, -1);
        this.A04 = null;
        this.A05 = null;
        this.A02 = null;
        if (this.A01 != null) {
            Iterator it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                ((C01G) it2.next()).cancel();
            }
            this.A01 = null;
        }
        C03670Tc c03670Tc = this.A0K;
        if (c03670Tc != null) {
            c03670Tc.A00();
            this.A0L.A00();
            this.A0J.A00();
        }
    }

    private ViewGroup A00(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        ViewGroup viewGroup = componentCallbacksC01480Eq.A0B;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (componentCallbacksC01480Eq.A02 <= 0 || !this.A05.A01()) {
            return null;
        }
        View A00 = this.A05.A00(componentCallbacksC01480Eq.A02);
        if (A00 instanceof ViewGroup) {
            return (ViewGroup) A00;
        }
        return null;
    }

    public static C01460En A01(C03440Sc c03440Sc, ComponentCallbacksC01480Eq componentCallbacksC01480Eq, C0BR c0br) {
        componentCallbacksC01480Eq.A08(c0br.A01, c0br.A02, c0br.A03, c0br.A04);
        return c03440Sc.A0H;
    }

    public static void A03(ComponentCallbacksC01480Eq componentCallbacksC01480Eq, C01460En c01460En) {
        if (componentCallbacksC01480Eq == null || !componentCallbacksC01480Eq.equals(c01460En.A0H(componentCallbacksC01480Eq.A0R))) {
            return;
        }
        boolean A0Z = componentCallbacksC01480Eq.A0H.A0Z(componentCallbacksC01480Eq);
        Boolean bool = componentCallbacksC01480Eq.A0O;
        if (bool == null || bool.booleanValue() != A0Z) {
            componentCallbacksC01480Eq.A0O = Boolean.valueOf(A0Z);
            C01460En c01460En2 = componentCallbacksC01480Eq.A0G;
            A07(c01460En2);
            A03(c01460En2.A03, c01460En2);
        }
    }

    public static void A06(C01460En c01460En) {
        for (C0BK c0bk : c01460En.A0T.A02()) {
            ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
            if (componentCallbacksC01480Eq.A0U) {
                if (c01460En.A0E) {
                    c01460En.A0F = true;
                } else {
                    componentCallbacksC01480Eq.A0U = false;
                    c0bk.A01();
                }
            }
        }
    }

    public static void A07(C01460En c01460En) {
        ArrayList arrayList = c01460En.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                c01460En.A0S.A01 = true;
                return;
            }
            C0ST c0st = c01460En.A0S;
            ArrayList arrayList2 = c01460En.A09;
            c0st.A01 = arrayList2 != null && arrayList2.size() > 0 && c01460En.A0Z(c01460En.A02);
        }
    }

    public static void A0A(C01460En c01460En, boolean z) {
        String str;
        if (c01460En.A0E) {
            str = "FragmentManager is already executing transactions";
        } else if (c01460En.A04 == null) {
            str = c01460En.A0D ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != c01460En.A04.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(c01460En.A0H || c01460En.A0I)) {
                if (c01460En.A0B == null) {
                    c01460En.A0B = AnonymousClass000.A0i();
                    c01460En.A0A = AnonymousClass000.A0i();
                }
                c01460En.A0E = true;
                c01460En.A0E = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass000.A0G(str);
    }

    private void A0C(ArrayList arrayList, ArrayList arrayList2, int i, int i2) {
        C0B2 A03;
        ViewGroup viewGroup;
        int i3;
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq;
        int i4 = i;
        boolean z = ((C03440Sc) arrayList.get(i4)).A0F;
        ArrayList arrayList3 = this.A0P;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass000.A0i();
            this.A0P = arrayList3;
        } else {
            arrayList3.clear();
        }
        C0BL c0bl = this.A0T;
        arrayList3.addAll(c0bl.A03());
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = this.A03;
        boolean z2 = false;
        for (int i5 = i4; i5 < i2; i5++) {
            C03440Sc c03440Sc = (C03440Sc) arrayList.get(i5);
            boolean A1V = AnonymousClass000.A1V(arrayList2.get(i5));
            ArrayList arrayList4 = this.A0P;
            if (A1V) {
                ArrayList arrayList5 = c03440Sc.A0B;
                for (int size = arrayList5.size() - 1; size >= 0; size--) {
                    C0BR c0br = (C0BR) arrayList5.get(size);
                    int i6 = c0br.A00;
                    if (i6 != 1) {
                        if (i6 != 3) {
                            switch (i6) {
                                case 8:
                                    componentCallbacksC01480Eq2 = null;
                                    break;
                                case 9:
                                    componentCallbacksC01480Eq2 = c0br.A05;
                                    break;
                                case 10:
                                    c0br.A06 = c0br.A07;
                                    break;
                            }
                        }
                        arrayList4.add(c0br.A05);
                    }
                    arrayList4.remove(c0br.A05);
                }
            } else {
                int i7 = 0;
                while (true) {
                    ArrayList arrayList6 = c03440Sc.A0B;
                    if (i7 < arrayList6.size()) {
                        C0BR c0br2 = (C0BR) arrayList6.get(i7);
                        int i8 = c0br2.A00;
                        if (i8 != 1) {
                            if (i8 == 2) {
                                componentCallbacksC01480Eq = c0br2.A05;
                                int i9 = componentCallbacksC01480Eq.A02;
                                boolean z3 = false;
                                for (int size2 = arrayList4.size() - 1; size2 >= 0; size2--) {
                                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq3 = (ComponentCallbacksC01480Eq) arrayList4.get(size2);
                                    if (componentCallbacksC01480Eq3.A02 == i9) {
                                        if (componentCallbacksC01480Eq3 == componentCallbacksC01480Eq) {
                                            z3 = true;
                                        } else {
                                            if (componentCallbacksC01480Eq3 == componentCallbacksC01480Eq2) {
                                                arrayList6.add(i7, new C0BR(componentCallbacksC01480Eq3, 9));
                                                i7++;
                                                componentCallbacksC01480Eq2 = null;
                                            }
                                            C0BR c0br3 = new C0BR(componentCallbacksC01480Eq3, 3);
                                            c0br3.A01 = c0br2.A01;
                                            c0br3.A03 = c0br2.A03;
                                            c0br3.A02 = c0br2.A02;
                                            c0br3.A04 = c0br2.A04;
                                            arrayList6.add(i7, c0br3);
                                            arrayList4.remove(componentCallbacksC01480Eq3);
                                            i7++;
                                        }
                                    }
                                }
                                if (z3) {
                                    arrayList6.remove(i7);
                                    i7--;
                                } else {
                                    c0br2.A00 = 1;
                                    arrayList4.add(componentCallbacksC01480Eq);
                                }
                            } else if (i8 == 3 || i8 == 6) {
                                arrayList4.remove(c0br2.A05);
                                ComponentCallbacksC01480Eq componentCallbacksC01480Eq4 = c0br2.A05;
                                if (componentCallbacksC01480Eq4 == componentCallbacksC01480Eq2) {
                                    arrayList6.add(i7, new C0BR(componentCallbacksC01480Eq4, 9));
                                    i7++;
                                    componentCallbacksC01480Eq2 = null;
                                }
                            } else if (i8 != 7) {
                                if (i8 == 8) {
                                    arrayList6.add(i7, new C0BR(componentCallbacksC01480Eq2, 9));
                                    i7++;
                                    componentCallbacksC01480Eq2 = c0br2.A05;
                                }
                            }
                            i7++;
                        }
                        componentCallbacksC01480Eq = c0br2.A05;
                        arrayList4.add(componentCallbacksC01480Eq);
                        i7++;
                    }
                }
            }
            if (!z2) {
                z2 = false;
                if (!c03440Sc.A0E) {
                }
            }
            z2 = true;
        }
        this.A0P.clear();
        if (!z && this.A00 >= 1) {
            for (int i10 = i4; i10 < i2; i10++) {
                Iterator it = ((C03440Sc) arrayList.get(i10)).A0B.iterator();
                while (it.hasNext()) {
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq5 = ((C0BR) it.next()).A05;
                    if (componentCallbacksC01480Eq5 != null && componentCallbacksC01480Eq5.A0H != null) {
                        c0bl.A05(A0K(componentCallbacksC01480Eq5));
                    }
                }
            }
        }
        for (int i11 = i4; i11 < i2; i11++) {
            C03440Sc c03440Sc2 = (C03440Sc) arrayList.get(i11);
            if (AnonymousClass000.A1V(arrayList2.get(i11))) {
                c03440Sc2.A00(-1);
                ArrayList arrayList7 = c03440Sc2.A0B;
                for (int size3 = arrayList7.size() - 1; size3 >= 0; size3--) {
                    C0BR c0br4 = (C0BR) arrayList7.get(size3);
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq6 = c0br4.A05;
                    if (componentCallbacksC01480Eq6 != null) {
                        if (componentCallbacksC01480Eq6.A0C != null) {
                            ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq6).A0A = true;
                        }
                        int i12 = c03440Sc2.A06;
                        int i13 = 8194;
                        if (i12 != 4097) {
                            if (i12 != 4099) {
                                i13 = 4097;
                                if (i12 != 8194) {
                                    i13 = 0;
                                }
                            } else {
                                i13 = 4099;
                            }
                        }
                        if (componentCallbacksC01480Eq6.A0C != null || i13 != 0) {
                            ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq6);
                            componentCallbacksC01480Eq6.A0C.A02 = i13;
                        }
                        ArrayList arrayList8 = c03440Sc2.A0D;
                        ArrayList arrayList9 = c03440Sc2.A0C;
                        ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq6);
                        C01080Au c01080Au = componentCallbacksC01480Eq6.A0C;
                        c01080Au.A08 = arrayList8;
                        c01080Au.A09 = arrayList9;
                    }
                    i3 = c0br4.A00;
                    switch (i3) {
                        case 1:
                            C01460En A01 = A01(c03440Sc2, componentCallbacksC01480Eq6, c0br4);
                            A01.A0U(componentCallbacksC01480Eq6, true);
                            A01.A0Q(componentCallbacksC01480Eq6);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass000.A0E(C000200j.A0C("Unknown cmd: ", i3));
                        case 3:
                            A01(c03440Sc2, componentCallbacksC01480Eq6, c0br4).A0J(componentCallbacksC01480Eq6);
                            break;
                        case 4:
                            componentCallbacksC01480Eq6.A08(c0br4.A01, c0br4.A02, c0br4.A03, c0br4.A04);
                            if (componentCallbacksC01480Eq6.A0X) {
                                componentCallbacksC01480Eq6.A0X = false;
                                componentCallbacksC01480Eq6.A0Y = !componentCallbacksC01480Eq6.A0Y;
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            C01460En A012 = A01(c03440Sc2, componentCallbacksC01480Eq6, c0br4);
                            A012.A0U(componentCallbacksC01480Eq6, true);
                            if (componentCallbacksC01480Eq6.A0X) {
                                break;
                            } else {
                                componentCallbacksC01480Eq6.A0X = true;
                                componentCallbacksC01480Eq6.A0Y = !componentCallbacksC01480Eq6.A0Y;
                                A04(componentCallbacksC01480Eq6, A012);
                                break;
                            }
                        case 6:
                            C01460En A013 = A01(c03440Sc2, componentCallbacksC01480Eq6, c0br4);
                            if (componentCallbacksC01480Eq6.A0V) {
                                componentCallbacksC01480Eq6.A0V = false;
                                if (componentCallbacksC01480Eq6.A0S) {
                                    break;
                                } else {
                                    A013.A0T.A04(componentCallbacksC01480Eq6);
                                    if (A0D(componentCallbacksC01480Eq6)) {
                                        A013.A0G = true;
                                        break;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                break;
                            }
                        case 7:
                            C01460En A014 = A01(c03440Sc2, componentCallbacksC01480Eq6, c0br4);
                            A014.A0U(componentCallbacksC01480Eq6, true);
                            A014.A0P(componentCallbacksC01480Eq6);
                            break;
                        case 8:
                            c03440Sc2.A0H.A0R(null);
                            break;
                        case 9:
                            c03440Sc2.A0H.A0R(componentCallbacksC01480Eq6);
                            break;
                        case 10:
                            c03440Sc2.A0H.A0T(componentCallbacksC01480Eq6, c0br4.A07);
                            break;
                    }
                }
            } else {
                c03440Sc2.A00(1);
                ArrayList arrayList10 = c03440Sc2.A0B;
                int size4 = arrayList10.size();
                for (int i14 = 0; i14 < size4; i14++) {
                    C0BR c0br5 = (C0BR) arrayList10.get(i14);
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq7 = c0br5.A05;
                    if (componentCallbacksC01480Eq7 != null) {
                        if (componentCallbacksC01480Eq7.A0C != null) {
                            ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq7).A0A = false;
                        }
                        int i15 = c03440Sc2.A06;
                        if (componentCallbacksC01480Eq7.A0C != null || i15 != 0) {
                            ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq7);
                            componentCallbacksC01480Eq7.A0C.A02 = i15;
                        }
                        ArrayList arrayList11 = c03440Sc2.A0C;
                        ArrayList arrayList12 = c03440Sc2.A0D;
                        ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq7);
                        C01080Au c01080Au2 = componentCallbacksC01480Eq7.A0C;
                        c01080Au2.A08 = arrayList11;
                        c01080Au2.A09 = arrayList12;
                    }
                    i3 = c0br5.A00;
                    switch (i3) {
                        case 1:
                            C01460En A015 = A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5);
                            A015.A0U(componentCallbacksC01480Eq7, false);
                            A015.A0J(componentCallbacksC01480Eq7);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass000.A0E(C000200j.A0C("Unknown cmd: ", i3));
                        case 3:
                            A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5).A0Q(componentCallbacksC01480Eq7);
                            break;
                        case 4:
                            C01460En A016 = A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5);
                            if (componentCallbacksC01480Eq7.A0X) {
                                break;
                            } else {
                                componentCallbacksC01480Eq7.A0X = true;
                                componentCallbacksC01480Eq7.A0Y = !componentCallbacksC01480Eq7.A0Y;
                                A04(componentCallbacksC01480Eq7, A016);
                                break;
                            }
                        case 5:
                            A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5).A0U(componentCallbacksC01480Eq7, false);
                            if (componentCallbacksC01480Eq7.A0X) {
                                componentCallbacksC01480Eq7.A0X = false;
                                componentCallbacksC01480Eq7.A0Y = !componentCallbacksC01480Eq7.A0Y;
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5).A0P(componentCallbacksC01480Eq7);
                            break;
                        case 7:
                            C01460En A017 = A01(c03440Sc2, componentCallbacksC01480Eq7, c0br5);
                            A017.A0U(componentCallbacksC01480Eq7, false);
                            if (componentCallbacksC01480Eq7.A0V) {
                                componentCallbacksC01480Eq7.A0V = false;
                                if (componentCallbacksC01480Eq7.A0S) {
                                    break;
                                } else {
                                    A017.A0T.A04(componentCallbacksC01480Eq7);
                                    if (A0D(componentCallbacksC01480Eq7)) {
                                        A017.A0G = true;
                                        break;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                break;
                            }
                        case 8:
                            c03440Sc2.A0H.A0R(componentCallbacksC01480Eq7);
                            break;
                        case 9:
                            c03440Sc2.A0H.A0R(null);
                            break;
                        case 10:
                            c03440Sc2.A0H.A0T(componentCallbacksC01480Eq7, c0br5.A06);
                            break;
                    }
                }
            }
        }
        boolean A1V2 = AnonymousClass000.A1V(arrayList2.get(i2 - 1));
        for (int i16 = i4; i16 < i2; i16++) {
            C03440Sc c03440Sc3 = (C03440Sc) arrayList.get(i16);
            ArrayList arrayList13 = c03440Sc3.A0B;
            if (A1V2) {
                for (int size5 = arrayList13.size() - 1; size5 >= 0; size5--) {
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq8 = ((C0BR) c03440Sc3.A0B.get(size5)).A05;
                    if (componentCallbacksC01480Eq8 != null) {
                        A0K(componentCallbacksC01480Eq8).A01();
                    }
                }
            } else {
                Iterator it2 = arrayList13.iterator();
                while (it2.hasNext()) {
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq9 = ((C0BR) it2.next()).A05;
                    if (componentCallbacksC01480Eq9 != null) {
                        A0K(componentCallbacksC01480Eq9).A01();
                    }
                }
            }
        }
        A0N(this.A00, true);
        HashSet<C0Bp> A0R = AnonymousClass001.A0R();
        for (int i17 = i4; i17 < i2; i17++) {
            Iterator it3 = ((C03440Sc) arrayList.get(i17)).A0B.iterator();
            while (it3.hasNext()) {
                ComponentCallbacksC01480Eq componentCallbacksC01480Eq10 = ((C0BR) it3.next()).A05;
                if (componentCallbacksC01480Eq10 != null && (viewGroup = componentCallbacksC01480Eq10.A0B) != null) {
                    Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                    if (!(tag instanceof C0Bp)) {
                        tag = new C0SY(viewGroup);
                        viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                    }
                    A0R.add(tag);
                }
            }
        }
        for (C0Bp c0Bp : A0R) {
            c0Bp.A00 = A1V2;
            ArrayList arrayList14 = c0Bp.A02;
            synchronized (arrayList14) {
                C0Bp.A00(c0Bp);
                int size6 = arrayList14.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        arrayList14.get(size6);
                        EnumC01180Bo.from((View) null);
                        EnumC01180Bo enumC01180Bo = EnumC01180Bo.VISIBLE;
                    }
                }
            }
            if (c0Bp.A01.isAttachedToWindow()) {
                synchronized (arrayList14) {
                    if (!arrayList14.isEmpty()) {
                        ArrayList arrayList15 = c0Bp.A03;
                        ArrayList arrayList16 = new ArrayList(arrayList15);
                        arrayList15.clear();
                        Iterator it4 = arrayList16.iterator();
                        while (it4.hasNext()) {
                            C0SJ c0sj = (C0SJ) it4.next();
                            c0sj.A00();
                            if (!c0sj.A02) {
                                arrayList15.add(c0sj);
                            }
                        }
                        C0Bp.A00(c0Bp);
                        ArrayList arrayList17 = new ArrayList(arrayList14);
                        arrayList14.clear();
                        arrayList15.addAll(arrayList17);
                        Iterator it5 = arrayList17.iterator();
                        while (it5.hasNext()) {
                            it5.next();
                        }
                        final C0SY c0sy = (C0SY) c0Bp;
                        Iterator it6 = arrayList17.iterator();
                        if (it6.hasNext()) {
                            it6.next();
                            EnumC01180Bo.from((View) null);
                            throw new NullPointerException("ordinal");
                        }
                        ArrayList<C03420Sa> A0i = AnonymousClass000.A0i();
                        ArrayList<C0SZ> A0i2 = AnonymousClass000.A0i();
                        ArrayList arrayList18 = new ArrayList(arrayList17);
                        Iterator it7 = arrayList17.iterator();
                        if (it7.hasNext()) {
                            it7.next();
                            new AnonymousClass066();
                            throw new NullPointerException("add");
                        }
                        HashMap A0j = AnonymousClass000.A0j();
                        C0SK c0sk = null;
                        for (C0SZ c0sz : A0i2) {
                            if (!c0sz.A02()) {
                                Object obj = c0sz.A01;
                                C0SK A00 = C0SZ.A00(c0sz, obj);
                                Object obj2 = c0sz.A00;
                                C0SK A002 = C0SZ.A00(c0sz, obj2);
                                if (A00 == null) {
                                    A00 = A002;
                                } else if (A002 != null && A00 != A002) {
                                    StringBuilder A0h = AnonymousClass000.A0h("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0h.append(((C01030Ap) c0sz).A01.A03);
                                    A0h.append(" returned Transition ");
                                    A0h.append(obj);
                                    A0h.append(" which uses a different Transition  type than its shared element transition ");
                                    throw AnonymousClass000.A0E(AnonymousClass000.A0M(obj2, A0h));
                                }
                                if (c0sk == null) {
                                    c0sk = A00;
                                } else if (A00 != null && c0sk != A00) {
                                    StringBuilder A0h2 = AnonymousClass000.A0h("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0h2.append(((C01030Ap) c0sz).A01.A03);
                                    A0h2.append(" returned Transition ");
                                    A0h2.append(obj);
                                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(" which uses a different Transition  type than other Fragments.", A0h2));
                                }
                            }
                        }
                        for (C01030Ap c01030Ap : A0i2) {
                            AnonymousClass001.A0d(c01030Ap.A01, A0j, false);
                            c01030Ap.A01();
                        }
                        boolean containsValue = A0j.containsValue(true);
                        final ViewGroup viewGroup2 = c0sy.A01;
                        viewGroup2.getContext();
                        ArrayList A0i3 = AnonymousClass000.A0i();
                        for (final C03420Sa c03420Sa : A0i) {
                            if (!c03420Sa.A02() && (A03 = c03420Sa.A03()) != null) {
                                Animator animator = A03.A00;
                                if (animator == null) {
                                    A0i3.add(c03420Sa);
                                } else {
                                    final C0SJ c0sj2 = c03420Sa.A01;
                                    if (!Boolean.TRUE.equals(A0j.get(c0sj2))) {
                                        final boolean z4 = false;
                                        if (c0sj2.A00 == EnumC01180Bo.GONE) {
                                            z4 = true;
                                            arrayList18.remove(c0sj2);
                                        }
                                        viewGroup2.startViewTransition(null);
                                        animator.addListener(new AnimatorListenerAdapter() { // from class: X.0Ai
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator2) {
                                                viewGroup2.endViewTransition(null);
                                                c03420Sa.A01();
                                            }
                                        });
                                        animator.setTarget(null);
                                        animator.start();
                                        AnonymousClass066 anonymousClass066 = ((C01030Ap) c03420Sa).A00;
                                        C03430Sb c03430Sb = new C03430Sb(animator, c0sy);
                                        synchronized (anonymousClass066) {
                                            while (anonymousClass066.A01) {
                                                try {
                                                    try {
                                                        anonymousClass066.wait();
                                                    } catch (InterruptedException unused) {
                                                    }
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                            if (anonymousClass066.A00 != c03430Sb) {
                                                anonymousClass066.A00 = c03430Sb;
                                                if (anonymousClass066.A02) {
                                                    c03430Sb.A01.end();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            c03420Sa.A01();
                        }
                        Iterator it8 = A0i3.iterator();
                        while (it8.hasNext()) {
                            C03420Sa c03420Sa2 = (C03420Sa) it8.next();
                            C0SJ c0sj3 = c03420Sa2.A01;
                            if (!containsValue) {
                                Animation animation = c03420Sa2.A03().A01;
                                if (c0sj3.A00 != EnumC01180Bo.REMOVED) {
                                    throw AnonymousClass000.A0I("startAnimation");
                                }
                                viewGroup2.startViewTransition(null);
                                new C0B3(viewGroup2, animation).setAnimationListener(new AnimationAnimationListenerC01010Ak(viewGroup2, c03420Sa2, c0sy));
                                throw AnonymousClass000.A0I("startAnimation");
                            }
                            c03420Sa2.A01();
                        }
                        Iterator it9 = arrayList18.iterator();
                        if (it9.hasNext()) {
                            it9.next();
                            throw new NullPointerException("applyState");
                        }
                        arrayList18.clear();
                        c0Bp.A00 = false;
                    }
                }
            } else {
                c0Bp.A01();
                c0Bp.A00 = false;
            }
        }
        while (i4 < i2) {
            C03440Sc c03440Sc4 = (C03440Sc) arrayList.get(i4);
            if (AnonymousClass000.A1V(arrayList2.get(i4)) && c03440Sc4.A07 >= 0) {
                c03440Sc4.A07 = -1;
            }
            i4++;
        }
    }

    public static boolean A0D(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        C0BL c0bl = componentCallbacksC01480Eq.A0G.A0T;
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator A0n = AnonymousClass000.A0n(c0bl.A02);
        while (A0n.hasNext()) {
            C0BK c0bk = (C0BK) A0n.next();
            A0i.add(c0bk != null ? c0bk.A02 : null);
        }
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(it);
            if (A08 != null && A0D(A08)) {
                return true;
            }
        }
        return false;
    }

    private final void A0N(int i, boolean z) {
        C01470Ep c01470Ep;
        if (this.A04 == null && i != -1) {
            throw AnonymousClass000.A0G("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C0BL c0bl = this.A0T;
            Iterator it = c0bl.A01.iterator();
            while (it.hasNext()) {
                C0BK c0bk = (C0BK) c0bl.A02.get(AnonymousClass001.A08(it).A0R);
                if (c0bk != null) {
                    c0bk.A01();
                }
            }
            Iterator A0n = AnonymousClass000.A0n(c0bl.A02);
            while (A0n.hasNext()) {
                C0BK c0bk2 = (C0BK) A0n.next();
                if (c0bk2 != null) {
                    c0bk2.A01();
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk2.A02;
                    if (componentCallbacksC01480Eq.A0c && componentCallbacksC01480Eq.A01 <= 0) {
                        c0bl.A06(c0bk2);
                    }
                }
            }
            A06(this);
            if (this.A0G && (c01470Ep = this.A04) != null && this.A00 == 7) {
                c01470Ep.A04.A09();
                this.A0G = false;
            }
        }
    }

    private final void A0P(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        if (componentCallbacksC01480Eq.A0V) {
            return;
        }
        componentCallbacksC01480Eq.A0V = true;
        if (componentCallbacksC01480Eq.A0S) {
            ArrayList arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(componentCallbacksC01480Eq);
            }
            componentCallbacksC01480Eq.A0S = false;
            if (A0D(componentCallbacksC01480Eq)) {
                this.A0G = true;
            }
            A04(componentCallbacksC01480Eq, this);
        }
    }

    private final void A0Q(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        boolean z = !AnonymousClass000.A1R(componentCallbacksC01480Eq.A01);
        if (!componentCallbacksC01480Eq.A0V || z) {
            ArrayList arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(componentCallbacksC01480Eq);
            }
            componentCallbacksC01480Eq.A0S = false;
            if (A0D(componentCallbacksC01480Eq)) {
                this.A0G = true;
            }
            componentCallbacksC01480Eq.A0c = true;
            A04(componentCallbacksC01480Eq, this);
        }
    }

    private final void A0R(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        if (componentCallbacksC01480Eq != null && (!componentCallbacksC01480Eq.equals(A0H(componentCallbacksC01480Eq.A0R)) || (componentCallbacksC01480Eq.A0F != null && componentCallbacksC01480Eq.A0H != this))) {
            StringBuilder A0f = AnonymousClass000.A0f(componentCallbacksC01480Eq, "Fragment ");
            A0f.append(" is not an active fragment of FragmentManager ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0M(this, A0f));
        }
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = this.A03;
        this.A03 = componentCallbacksC01480Eq;
        A03(componentCallbacksC01480Eq2, this);
        A03(this.A03, this);
    }

    private final void A0T(ComponentCallbacksC01480Eq componentCallbacksC01480Eq, C0C7 c0c7) {
        if (componentCallbacksC01480Eq.equals(A0H(componentCallbacksC01480Eq.A0R)) && (componentCallbacksC01480Eq.A0F == null || componentCallbacksC01480Eq.A0H == this)) {
            componentCallbacksC01480Eq.A0J = c0c7;
        } else {
            StringBuilder A0f = AnonymousClass000.A0f(componentCallbacksC01480Eq, "Fragment ");
            A0f.append(" is not an active fragment of FragmentManager ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0M(this, A0f));
        }
    }

    public final ComponentCallbacksC01480Eq A0G(int i) {
        C0BL c0bl = this.A0T;
        ArrayList arrayList = c0bl.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A0n = AnonymousClass000.A0n(c0bl.A02);
                while (A0n.hasNext()) {
                    C0BK c0bk = (C0BK) A0n.next();
                    if (c0bk != null) {
                        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
                        if (componentCallbacksC01480Eq.A03 == i) {
                            return componentCallbacksC01480Eq;
                        }
                    }
                }
                return null;
            }
            ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = (ComponentCallbacksC01480Eq) arrayList.get(size);
            if (componentCallbacksC01480Eq2 != null && componentCallbacksC01480Eq2.A03 == i) {
                return componentCallbacksC01480Eq2;
            }
        }
    }

    public final ComponentCallbacksC01480Eq A0H(String str) {
        C0BK c0bk = (C0BK) this.A0T.A02.get(str);
        if (c0bk != null) {
            return c0bk.A02;
        }
        return null;
    }

    public final C0SR A0I() {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = this.A02;
        return componentCallbacksC01480Eq != null ? componentCallbacksC01480Eq.A0H.A0I() : this.A0M;
    }

    public final C0BK A0K(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        C0BL c0bl = this.A0T;
        C0BK c0bk = (C0BK) c0bl.A02.get(componentCallbacksC01480Eq.A0R);
        if (c0bk != null) {
            return c0bk;
        }
        C0BK c0bk2 = new C0BK(componentCallbacksC01480Eq, this.A0R, c0bl);
        c0bk2.A02(this.A04.A01.getClassLoader());
        c0bk2.A00 = this.A00;
        return c0bk2;
    }

    public final void A0M() {
        if (this.A04 != null) {
            C0CN.A01(this);
            Iterator A00 = C0BL.A00(this);
            while (A00.hasNext()) {
                ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
                if (A08 != null) {
                    A08.A0G.A0M();
                }
            }
        }
    }

    public final void A0O(Parcelable parcelable) {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                C0BL c0bl = this.A0T;
                HashMap hashMap = c0bl.A02;
                hashMap.clear();
                Iterator it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState fragmentState = (FragmentState) it.next();
                    if (fragmentState != null) {
                        ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = (ComponentCallbacksC01480Eq) this.A06.A03.get(fragmentState.A07);
                        C0BK c0bk = componentCallbacksC01480Eq2 != null ? new C0BK(componentCallbacksC01480Eq2, this.A0R, fragmentState, c0bl) : new C0BK(this.A0R, A0I(), fragmentState, c0bl, this.A04.A01.getClassLoader());
                        c0bk.A02.A0H = this;
                        c0bk.A02(this.A04.A01.getClassLoader());
                        c0bl.A05(c0bk);
                        c0bk.A00 = this.A00;
                    }
                }
                Iterator it2 = new ArrayList(this.A06.A03.values()).iterator();
                while (it2.hasNext()) {
                    ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(it2);
                    if (hashMap.get(A08.A0R) == null) {
                        C0SL c0sl = this.A06;
                        if (!c0sl.A01) {
                            c0sl.A03.remove(A08.A0R);
                        }
                        A08.A0H = this;
                        C0BK c0bk2 = new C0BK(A08, this.A0R, c0bl);
                        c0bk2.A00 = 1;
                        c0bk2.A01();
                        A08.A0c = true;
                        c0bk2.A01();
                    }
                }
                ArrayList arrayList = fragmentManagerState.A03;
                c0bl.A01.clear();
                if (arrayList != null) {
                    Iterator it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String A0T = AnonymousClass000.A0T(it3);
                        C0BK c0bk3 = (C0BK) hashMap.get(A0T);
                        if (c0bk3 == null || (componentCallbacksC01480Eq = c0bk3.A02) == null) {
                            throw AnonymousClass000.A0G(C000200j.A0H("No instantiated fragment for (", A0T, ")"));
                        }
                        c0bl.A04(componentCallbacksC01480Eq);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A09 = AnonymousClass001.A0Q(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        C03440Sc c03440Sc = new C03440Sc(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            C0BR c0br = new C0BR();
                            int i4 = i2 + 1;
                            c0br.A00 = iArr[i2];
                            String str = (String) backStackState.A07.get(i3);
                            c0br.A05 = str != null ? A0H(str) : null;
                            c0br.A07 = C0C7.values()[backStackState.A0C[i3]];
                            c0br.A06 = C0C7.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            c0br.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            c0br.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            c0br.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            c0br.A04 = i11;
                            c03440Sc.A02 = i6;
                            c03440Sc.A03 = i8;
                            c03440Sc.A04 = i10;
                            c03440Sc.A05 = i11;
                            c03440Sc.A0B.add(c0br);
                            c0br.A01 = c03440Sc.A02;
                            c0br.A02 = c03440Sc.A03;
                            c0br.A03 = c03440Sc.A04;
                            c0br.A04 = c03440Sc.A05;
                            i3++;
                        }
                        c03440Sc.A06 = backStackState.A03;
                        c03440Sc.A0A = backStackState.A06;
                        c03440Sc.A07 = backStackState.A02;
                        c03440Sc.A0E = true;
                        c03440Sc.A01 = backStackState.A01;
                        c03440Sc.A09 = backStackState.A05;
                        c03440Sc.A00 = backStackState.A00;
                        c03440Sc.A08 = backStackState.A04;
                        c03440Sc.A0C = backStackState.A08;
                        c03440Sc.A0D = backStackState.A09;
                        c03440Sc.A0F = backStackState.A0A;
                        c03440Sc.A00(1);
                        if (AnonymousClass000.A1P(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                            PrintWriter printWriter = new PrintWriter(new Writer() { // from class: X.0Bk
                                public StringBuilder A00 = AnonymousClass001.A0N(128);

                                @Override // java.io.Writer
                                public final void write(char[] cArr, int i12, int i13) {
                                    for (int i14 = 0; i14 < i13; i14++) {
                                        char c = cArr[i12 + i14];
                                        if (c == '\n') {
                                            A00(this);
                                        } else {
                                            this.A00.append(c);
                                        }
                                    }
                                }

                                public static void A00(C01160Bk c01160Bk) {
                                    StringBuilder sb = c01160Bk.A00;
                                    if (sb.length() > 0) {
                                        sb.delete(0, sb.length());
                                    }
                                }

                                @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                                public final void close() {
                                    A00(this);
                                }

                                @Override // java.io.Writer, java.io.Flushable
                                public final void flush() {
                                    A00(this);
                                }
                            });
                            c03440Sc.A01(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A09.add(c03440Sc);
                        i++;
                    }
                } else {
                    this.A09 = null;
                }
                this.A0Z.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    ComponentCallbacksC01480Eq A0H = A0H(str2);
                    this.A03 = A0H;
                    A03(A0H, this);
                }
                ArrayList arrayList2 = fragmentManagerState.A05;
                if (arrayList2 != null) {
                    for (int i12 = 0; i12 < arrayList2.size(); i12++) {
                        Bundle bundle = (Bundle) fragmentManagerState.A06.get(i12);
                        bundle.setClassLoader(this.A04.A01.getClassLoader());
                        this.A0W.put(arrayList2.get(i12), bundle);
                    }
                }
                this.A08 = new ArrayDeque(fragmentManagerState.A04);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x006b, code lost:
    
        if (r5.A0I != false) goto L27;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0S(final X.ComponentCallbacksC01480Eq r6, X.C01470Ep r7, X.C0B4 r8) {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01460En.A0S(X.0Eq, X.0Ep, X.0B4):void");
    }

    public final void A0V(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        int size;
        int size2;
        String A0P = AnonymousClass000.A0P("    ", AnonymousClass000.A0g(str));
        C0BL c0bl = this.A0T;
        String A0P2 = AnonymousClass000.A0P("    ", AnonymousClass000.A0g(str));
        HashMap hashMap = c0bl.A02;
        if (!hashMap.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator A0n = AnonymousClass000.A0n(hashMap);
            while (A0n.hasNext()) {
                C0BK c0bk = (C0BK) A0n.next();
                printWriter.print(str);
                if (c0bk != null) {
                    ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
                    printWriter.println(componentCallbacksC01480Eq);
                    componentCallbacksC01480Eq.A0C(A0P2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println("null");
                }
            }
        }
        ArrayList arrayList = c0bl.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                A0B(printWriter, arrayList.get(i), str, i);
                i++;
            } while (i < size3);
        }
        ArrayList arrayList2 = this.A0O;
        int i2 = 0;
        if (arrayList2 != null && (size2 = arrayList2.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Fragments Created Menus:");
            int i3 = 0;
            do {
                A0B(printWriter, this.A0O.get(i3), str, i3);
                i3++;
            } while (i3 < size2);
        }
        ArrayList arrayList3 = this.A09;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C03440Sc c03440Sc = (C03440Sc) this.A09.get(i4);
                A0B(printWriter, c03440Sc, str, i4);
                c03440Sc.A01(printWriter, A0P, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(C000200j.A0C("Back Stack Index: ", this.A0Z.get()));
        ArrayList arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (C0BD) arrayList4.get(i2);
                    printWriter.print(str);
                    printWriter.print("  #");
                    printWriter.print(i2);
                    printWriter.print(": ");
                    printWriter.println(obj);
                    i2++;
                } while (i2 < size4);
            }
        }
        printWriter.print(str);
        printWriter.println("FragmentManager misc state:");
        printWriter.print(str);
        printWriter.print("  mHost=");
        printWriter.println(this.A04);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.A05);
        if (this.A02 != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.A02);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.A00);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.A0H);
        printWriter.print(" mStopped=");
        printWriter.print(this.A0I);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.A0D);
        if (this.A0G) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.A0G);
        }
    }

    public final boolean A0X(Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator A00 = C0BL.A00(this);
            while (A00.hasNext()) {
                ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
                if (A08 != null && A08.A0F() && A08.A0G(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0Y(Menu menu, MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList arrayList = null;
        Iterator A00 = C0BL.A00(this);
        boolean z = false;
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null && A08.A0F() && A08.A0H(menu, menuInflater)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0i();
                }
                arrayList.add(A08);
                z = true;
            }
        }
        if (this.A0O != null) {
            while (true) {
                ArrayList arrayList2 = this.A0O;
                if (i >= arrayList2.size()) {
                    break;
                }
                Object obj = arrayList2.get(i);
                if (arrayList != null) {
                    arrayList.contains(obj);
                }
                i++;
            }
        }
        this.A0O = arrayList;
        return z;
    }

    public final String toString() {
        int identityHashCode;
        StringBuilder A0N = AnonymousClass001.A0N(128);
        A0N.append("FragmentManager{");
        AnonymousClass000.A15(A0N, System.identityHashCode(this));
        A0N.append(" in ");
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = this.A02;
        String str = "}";
        if (componentCallbacksC01480Eq != null) {
            A0N.append(AnonymousClass000.A0J(componentCallbacksC01480Eq));
            A0N.append("{");
            identityHashCode = System.identityHashCode(componentCallbacksC01480Eq);
        } else {
            C01470Ep c01470Ep = this.A04;
            if (c01470Ep == null) {
                str = "null";
                A0N.append(str);
                return AnonymousClass000.A0P("}}", A0N);
            }
            A0N.append(AnonymousClass000.A0J(c01470Ep));
            A0N.append("{");
            identityHashCode = System.identityHashCode(c01470Ep);
        }
        AnonymousClass000.A15(A0N, identityHashCode);
        A0N.append(str);
        return AnonymousClass000.A0P("}}", A0N);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0B7] */
    public C01460En(int i) {
        this.A0U = AnonymousClass000.A0i();
        this.A0T = new C0BL();
        this.A0Q = new LayoutInflater.Factory2(this) { // from class: X.0B7
            public final C01460En A00;

            /* JADX WARN: Code restructure failed: missing block: B:40:0x00b4, code lost:
            
                if (r8 == null) goto L43;
             */
            /* JADX WARN: Code restructure failed: missing block: B:41:0x00b6, code lost:
            
                if (r3 == (-1)) goto L45;
             */
            /* JADX WARN: Code restructure failed: missing block: B:42:0x00b8, code lost:
            
                r8 = r11.A00.A0G(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:76:0x0094, code lost:
            
                if (r4 != null) goto L35;
             */
            @Override // android.view.LayoutInflater.Factory2
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final android.view.View onCreateView(android.view.View r12, java.lang.String r13, android.content.Context r14, android.util.AttributeSet r15) {
                /*
                    Method dump skipped, instructions count: 358
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0B7.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
            }

            {
                this.A00 = this;
            }

            @Override // android.view.LayoutInflater.Factory
            public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
                return onCreateView(null, str, context, attributeSet);
            }
        };
        this.A0S = new C0ST(this);
        this.A0Z = new AtomicInteger();
        this.A0W = Collections.synchronizedMap(AnonymousClass000.A0j());
        this.A0V = Collections.synchronizedMap(AnonymousClass000.A0j());
        this.A0C = Collections.synchronizedMap(AnonymousClass000.A0j());
        this.A0Y = new C0BX() { // from class: X.0SS
        };
        this.A0R = new C0B9(this);
        this.A0X = new CopyOnWriteArrayList();
        this.A00 = -1;
        this.A0M = new C0SR(this);
        this.A0N = new C0Bq() { // from class: X.0SQ
        };
        this.A08 = new ArrayDeque();
        this.A07 = new Runnable() { // from class: X.0BA
            public static final String __redex_internal_original_name = "FragmentManager$5";

            @Override // java.lang.Runnable
            public final void run() {
                C01460En.this.A0W(true);
            }
        };
    }

    private Set A02() {
        HashSet A0R = AnonymousClass001.A0R();
        Iterator it = this.A0T.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = ((C0BK) it.next()).A02.A0B;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof C0Bp)) {
                    tag = new C0SY(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                A0R.add(tag);
            }
        }
        return A0R;
    }

    public static void A04(ComponentCallbacksC01480Eq componentCallbacksC01480Eq, C01460En c01460En) {
        C01080Au c01080Au;
        ViewGroup A00 = c01460En.A00(componentCallbacksC01480Eq);
        if (A00 == null || (c01080Au = componentCallbacksC01480Eq.A0C) == null || c01080Au.A00 + c01080Au.A01 + c01080Au.A03 + c01080Au.A04 <= 0) {
            return;
        }
        if (A00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            A00.setTag(R.id.visible_removing_fragment_view_tag, componentCallbacksC01480Eq);
        }
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = (ComponentCallbacksC01480Eq) A00.getTag(R.id.visible_removing_fragment_view_tag);
        C01080Au c01080Au2 = componentCallbacksC01480Eq.A0C;
        boolean z = c01080Au2 == null ? false : c01080Au2.A0A;
        if (componentCallbacksC01480Eq2.A0C != null) {
            ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq2).A0A = z;
        }
    }

    public static void A09(C01460En c01460En, ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0G("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((C03440Sc) arrayList.get(i)).A0F) {
                if (i2 != i) {
                    c01460En.A0C(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (AnonymousClass000.A1V(arrayList2.get(i))) {
                    while (i2 < size && AnonymousClass000.A1V(arrayList2.get(i2)) && !((C03440Sc) arrayList.get(i2)).A0F) {
                        i2++;
                    }
                }
                c01460En.A0C(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            c01460En.A0C(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0B(PrintWriter printWriter, Object obj, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
        printWriter.println(obj.toString());
    }

    private final void A0U(ComponentCallbacksC01480Eq componentCallbacksC01480Eq, boolean z) {
        ViewGroup A00 = A00(componentCallbacksC01480Eq);
        if (A00 == null || !(A00 instanceof C0B5)) {
            return;
        }
        ((C0B5) A00).A00 = !z;
    }

    public final Parcelable A0F() {
        ArrayList A0Q;
        int size;
        Iterator it = A02().iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator it2 = A02().iterator();
        while (it2.hasNext()) {
            ((C0Bp) it2.next()).A01();
        }
        A0W(true);
        this.A0H = true;
        this.A06.A01 = true;
        C0BL c0bl = this.A0T;
        HashMap hashMap = c0bl.A02;
        ArrayList A0Q2 = AnonymousClass001.A0Q(hashMap.size());
        Iterator A0n = AnonymousClass000.A0n(hashMap);
        while (A0n.hasNext()) {
            C0BK c0bk = (C0BK) A0n.next();
            if (c0bk != null) {
                ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0bk.A02;
                FragmentState fragmentState = new FragmentState(componentCallbacksC01480Eq);
                if (componentCallbacksC01480Eq.A04 <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = componentCallbacksC01480Eq.A07;
                } else {
                    Bundle bundle = new Bundle();
                    componentCallbacksC01480Eq.A0A(bundle);
                    c0bk.A03.A03(bundle, componentCallbacksC01480Eq, false);
                    if (bundle.isEmpty()) {
                        bundle = null;
                    }
                    if (componentCallbacksC01480Eq.A09 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putSparseParcelableArray("android:view_state", componentCallbacksC01480Eq.A09);
                    }
                    if (componentCallbacksC01480Eq.A08 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBundle("android:view_registry_state", componentCallbacksC01480Eq.A08);
                    }
                    if (!componentCallbacksC01480Eq.A0f) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBoolean("android:user_visible_hint", componentCallbacksC01480Eq.A0f);
                    }
                    fragmentState.A00 = bundle;
                    if (componentCallbacksC01480Eq.A0Q != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                            fragmentState.A00 = bundle;
                        }
                        bundle.putString("android:target_state", componentCallbacksC01480Eq.A0Q);
                        int i = componentCallbacksC01480Eq.A05;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                A0Q2.add(fragmentState);
            }
        }
        BackStackState[] backStackStateArr = null;
        if (A0Q2.isEmpty()) {
            return null;
        }
        ArrayList arrayList = c0bl.A01;
        synchronized (arrayList) {
            if (arrayList.isEmpty()) {
                A0Q = null;
            } else {
                A0Q = AnonymousClass001.A0Q(arrayList.size());
                Iterator it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    A0Q.add(AnonymousClass001.A08(it3).A0R);
                }
            }
        }
        ArrayList arrayList2 = this.A09;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                ArrayList arrayList3 = this.A09;
                backStackStateArr[i2] = new BackStackState((C03440Sc) arrayList3.get(i2));
                if (AnonymousClass000.A1P(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                    arrayList3.get(i2);
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = A0Q2;
        fragmentManagerState.A03 = A0Q;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Z.get();
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq2 = this.A03;
        if (componentCallbacksC01480Eq2 != null) {
            fragmentManagerState.A01 = componentCallbacksC01480Eq2.A0R;
        }
        ArrayList arrayList4 = fragmentManagerState.A05;
        Map map = this.A0W;
        arrayList4.addAll(map.keySet());
        fragmentManagerState.A06.addAll(map.values());
        fragmentManagerState.A04 = new ArrayList(this.A08);
        return fragmentManagerState;
    }

    public final C0BK A0J(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        C0BK A0K = A0K(componentCallbacksC01480Eq);
        componentCallbacksC01480Eq.A0H = this;
        C0BL c0bl = this.A0T;
        c0bl.A05(A0K);
        if (!componentCallbacksC01480Eq.A0V) {
            c0bl.A04(componentCallbacksC01480Eq);
            componentCallbacksC01480Eq.A0c = false;
            componentCallbacksC01480Eq.A0Y = false;
            if (A0D(componentCallbacksC01480Eq)) {
                this.A0G = true;
            }
        }
        return A0K;
    }

    public final void A0W(boolean z) {
        A0A(this, z);
        while (true) {
            ArrayList arrayList = this.A0B;
            ArrayList arrayList2 = this.A0A;
            ArrayList arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean z2 = false;
                for (int i = 0; i < size; i++) {
                    C03440Sc c03440Sc = (C03440Sc) ((C0BD) arrayList3.get(i));
                    arrayList.add(c03440Sc);
                    arrayList2.add(false);
                    if (c03440Sc.A0E) {
                        C01460En c01460En = c03440Sc.A0H;
                        ArrayList arrayList4 = c01460En.A09;
                        if (arrayList4 == null) {
                            arrayList4 = AnonymousClass000.A0i();
                            c01460En.A09 = arrayList4;
                        }
                        arrayList4.add(c03440Sc);
                    }
                    z2 |= true;
                }
                arrayList3.clear();
                this.A04.A02.removeCallbacks(this.A07);
                if (!z2) {
                    break;
                }
                this.A0E = true;
                try {
                    A09(this, this.A0B, this.A0A);
                } finally {
                    A05(this);
                }
            }
        }
        A07(this);
        if (this.A0F) {
            this.A0F = false;
            A06(this);
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    public C01460En() {
        this(0);
    }
}
