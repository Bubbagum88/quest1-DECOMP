package kotlin;

import androidx.annotation.NonNull;
import java.security.MessageDigest;

/* renamed from: X.0te, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05990te implements C0LW {
    public final MessageDigest A00;
    public final AbstractC02400Lb A01 = new C0rP();

    public C05990te(MessageDigest messageDigest) {
        this.A00 = messageDigest;
    }

    @Override // kotlin.C0LW
    @NonNull
    public final AbstractC02400Lb A4i() {
        return this.A01;
    }
}
