package X;

import androidx.lifecycle.SavedStateHandleController;

/* renamed from: X.0CQ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0CQ {
    public static final String DEFAULT_KEY = "androidx.lifecycle.ViewModelProvider.DefaultKey";
    public final C0CO mFactory;
    public final C0CR mViewModelStore;

    public C0CN get(String str, Class cls) {
        C0CN c0cn = this.mViewModelStore.get(str);
        if (!cls.isInstance(c0cn)) {
            C0CO c0co = this.mFactory;
            C0CN A00 = c0co instanceof C0S7 ? ((C0S7) c0co).A00(str, cls) : c0co.A1u(cls);
            this.mViewModelStore.put(str, A00);
            return A00;
        }
        Object obj = this.mFactory;
        if (obj instanceof C0CP) {
            C0EW c0ew = (C0EW) ((C0CP) obj);
            SavedStateHandleController.A00(c0ew.A00, c0cn, c0ew.A01);
        }
        return c0cn;
    }

    public C0CQ(C0CR c0cr, C0CO c0co) {
        this.mFactory = c0co;
        this.mViewModelStore = c0cr;
    }

    public C0CQ(C0CS c0cs, C0CO c0co) {
        this(c0cs.getViewModelStore(), c0co);
    }

    public C0CN get(Class cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return get(AnonymousClass000.A0P(canonicalName, AnonymousClass000.A0g("androidx.lifecycle.ViewModelProvider.DefaultKey:")), cls);
        }
        throw AnonymousClass000.A0E("Local and anonymous classes can not be ViewModels");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.0CO] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0CQ(X.C0CS r3) {
        /*
            r2 = this;
            X.0CR r1 = r3.getViewModelStore()
            boolean r0 = r3 instanceof X.C0C4
            if (r0 == 0) goto L12
            X.0C4 r3 = (X.C0C4) r3
            X.0CO r0 = r3.A2p()
        Le:
            r2.<init>(r1, r0)
            return
        L12:
            X.0S6 r0 = X.C0S6.A00
            if (r0 != 0) goto Le
            X.0S6 r0 = new X.0S6
            r0.<init>()
            X.C0S6.A00 = r0
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0CQ.<init>(X.0CS):void");
    }
}
