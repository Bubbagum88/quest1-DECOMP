package androidx.savedstate;

import X.AbstractC01520Bc;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02940Rv;
import X.C0BK;
import X.C0BM;
import X.C0BO;
import X.C0Bj;
import X.C0D1;
import X.C0Q3;
import X.C0Q4;
import X.C0QD;
import X.C0QH;
import X.C0QI;
import X.InterfaceC01580Bk;
import X.InterfaceC01710Cy;
import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class Recreator implements C0QI {
    public final C0Q3 A00;

    @Override // X.C0QI
    public final void A4r(C0BK c0bk, C0BO c0bo) {
        String str;
        Object obj;
        C02940Rv.A07(c0bo, 0);
        C02940Rv.A07(c0bk, 1);
        if (c0bk != C0BK.ON_CREATE) {
            throw new AssertionError("Next event must be ON_CREATE");
        }
        C0QH c0qh = (C0QH) c0bo.A2i();
        C0QH.A03("removeObserver");
        c0qh.A01.A01(this);
        C0Q3 c0q3 = this.A00;
        Bundle A00 = c0q3.A31().A00("androidx.savedstate.Restarter");
        if (A00 != null) {
            ArrayList<String> stringArrayList = A00.getStringArrayList("classes_to_restore");
            if (stringArrayList != null) {
                Iterator<String> it = stringArrayList.iterator();
                while (it.hasNext()) {
                    String A0K = AnonymousClass000.A0K(it);
                    try {
                        Class<? extends U> asSubclass = Class.forName(A0K, false, Recreator.class.getClassLoader()).asSubclass(InterfaceC01710Cy.class);
                        C02940Rv.A03(asSubclass);
                        try {
                            Constructor declaredConstructor = asSubclass.getDeclaredConstructor(new Class[0]);
                            declaredConstructor.setAccessible(true);
                            try {
                                C02940Rv.A03(declaredConstructor.newInstance(new Object[0]));
                                if (c0q3 instanceof InterfaceC01580Bk) {
                                    C0Bj A3J = ((InterfaceC01580Bk) c0q3).A3J();
                                    C0D1 A31 = c0q3.A31();
                                    HashMap hashMap = A3J.A00;
                                    Iterator it2 = new HashSet(hashMap.keySet()).iterator();
                                    while (it2.hasNext()) {
                                        AbstractC01520Bc abstractC01520Bc = (AbstractC01520Bc) hashMap.get(it2.next());
                                        C0BM A2i = c0q3.A2i();
                                        Map map = abstractC01520Bc.A00;
                                        synchronized (map) {
                                            obj = map.get("androidx.lifecycle.savedstate.vm.tag");
                                        }
                                        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) obj;
                                        if (savedStateHandleController != null && !savedStateHandleController.A00) {
                                            savedStateHandleController.A00 = true;
                                            A2i.A04(savedStateHandleController);
                                            throw AnonymousClass000.A0B("savedStateProvider");
                                        }
                                    }
                                    if (!new HashSet(hashMap.keySet()).isEmpty()) {
                                        if (A31.A03) {
                                            C0Q4 c0q4 = A31.A01;
                                            if (c0q4 == null) {
                                                c0q4 = new C0Q4(A31);
                                            }
                                            A31.A01 = c0q4;
                                            try {
                                                C0QD.class.getDeclaredConstructor(new Class[0]);
                                                C0Q4 c0q42 = A31.A01;
                                                if (c0q42 != null) {
                                                    String name = C0QD.class.getName();
                                                    C02940Rv.A03(name);
                                                    c0q42.A00.add(name);
                                                }
                                            } catch (NoSuchMethodException e) {
                                                throw new IllegalArgumentException(AnonymousClass002.A07("Class ", C0QD.class.getSimpleName(), " must have default constructor in order to be automatically recreated"), e);
                                            }
                                        } else {
                                            str = "Can not perform this action after onSaveInstanceState".toString();
                                        }
                                    }
                                } else {
                                    str = "Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner";
                                }
                            } catch (Exception e2) {
                                throw new RuntimeException(AnonymousClass000.A0G(A0K, AnonymousClass000.A0N("Failed to instantiate ")), e2);
                            }
                        } catch (NoSuchMethodException e3) {
                            throw new IllegalStateException(AnonymousClass002.A07("Class ", asSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e3);
                        }
                    } catch (ClassNotFoundException e4) {
                        throw new RuntimeException(AnonymousClass002.A07("Class ", A0K, " wasn't found"), e4);
                    }
                }
                return;
            }
            str = "Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"";
            throw AnonymousClass000.A0A(str);
        }
    }

    public Recreator(C0Q3 c0q3) {
        this.A00 = c0q3;
    }
}
