package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Ut, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05291Ut extends C1h0 {
    public static final C05311Uv A02 = C05311Uv.A00("application/octet-stream");
    public final C05311Uv A00;
    public final byte[] A01;

    public C05291Ut(byte[] bArr, @Nullable String str) {
        this.A01 = bArr;
        this.A00 = str != null ? C05311Uv.A00(str) : A02;
    }
}
