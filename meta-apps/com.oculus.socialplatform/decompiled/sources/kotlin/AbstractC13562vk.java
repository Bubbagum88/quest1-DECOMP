package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nonnull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13562vk<T> implements C2vB<T> {
    public void onCancellation(@Nonnull InterfaceC13572vl<T> interfaceC13572vl) {
    }

    public abstract void onFailureImpl(@Nonnull InterfaceC13572vl<T> interfaceC13572vl);

    public abstract void onNewResultImpl(@Nonnull InterfaceC13572vl<T> interfaceC13572vl);

    @Override // kotlin.C2vB
    public void onProgressUpdate(@Nonnull InterfaceC13572vl<T> interfaceC13572vl) {
    }

    @Override // kotlin.C2vB
    public void onFailure(@Nonnull InterfaceC13572vl<T> interfaceC13572vl) {
        try {
            onFailureImpl(interfaceC13572vl);
        } finally {
            interfaceC13572vl.A1u();
        }
    }

    @Override // kotlin.C2vB
    public void onNewResult(@Nonnull InterfaceC13572vl<T> interfaceC13572vl) {
        boolean A5I = interfaceC13572vl.A5I();
        try {
            onNewResultImpl(interfaceC13572vl);
        } finally {
            if (A5I) {
                interfaceC13572vl.A1u();
            }
        }
    }
}
