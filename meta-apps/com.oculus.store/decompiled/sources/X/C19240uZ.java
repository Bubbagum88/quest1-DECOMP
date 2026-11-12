package X;

import com.oculus.os.PreferencesManager;

/* renamed from: X.0uZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19240uZ implements PreferencesManager.PreferencesListener {
    public final /* synthetic */ C19220uX A00;

    public C19240uZ(C19220uX c19220uX) {
        this.A00 = c19220uX;
    }

    public final /* synthetic */ void A00() {
        C19220uX.A00(this.A00);
    }

    public final void onChanged(String[] strArr) {
        this.A00.A02.post(new Runnable() { // from class: X.0ub
            public static final String __redex_internal_original_name = "ManagedMode$1$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A00();
            }
        });
    }

    public final void onConnectionEstablished() {
    }

    public final void onConnectionLost() {
    }
}
