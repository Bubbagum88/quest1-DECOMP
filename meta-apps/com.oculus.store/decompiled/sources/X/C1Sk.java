package X;

import com.oculus.react.dictation.MRDictationModule;

/* renamed from: X.1Sk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Sk implements Runnable {
    public static final String __redex_internal_original_name = "MRDictationModule$cleanup$1";
    public final /* synthetic */ MRDictationModule A00;

    public C1Sk(MRDictationModule mRDictationModule) {
        this.A00 = mRDictationModule;
    }

    @Override // java.lang.Runnable
    public final void run() {
        MRDictationModule mRDictationModule = this.A00;
        C1T2 c1t2 = mRDictationModule.A01;
        if (c1t2 != null) {
            c1t2.destroy();
        }
        mRDictationModule.A01 = null;
    }
}
