package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.security.SignatureException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0q3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0q3 {
    public C0q4 A00;
    public C0q2 A01;
    public final long A02;

    public abstract byte[] A00();

    public abstract byte[] A01(byte[] bArr) throws SignatureException, C08270q8;

    public C0q3(C0q4 c0q4, C0q2 c0q2, long j) {
        this.A00 = c0q4;
        this.A01 = c0q2;
        this.A02 = j;
    }
}
