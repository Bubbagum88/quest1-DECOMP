package X;

import java.io.IOException;

/* renamed from: X.18Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18Q implements C18Y {
    @Override // X.C18Y
    public final void AEP(IOException iOException) {
        C18D.A04("InProcessUploadScheduler", "Failed to upload batch, it will not be retried", iOException);
    }

    @Override // X.C18Y
    public final void onSuccess() {
    }
}
