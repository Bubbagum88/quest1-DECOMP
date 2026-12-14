package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.2oa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11292oa extends AbstractC11452ov {
    public final Throwable A00;

    @NonNull
    public final String toString() {
        return String.format("FAILURE (%s)", C1Ge.A1b(this.A00));
    }

    public C11292oa(@NonNull Throwable exception) {
        this.A00 = exception;
    }
}
