package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.SuppressLint;
import java.util.Map;
import java.util.UUID;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0A8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A8 {
    public final String A02;
    public final String A03;
    public long A01 = 0;
    public int A00 = 0;
    public final UUID A05 = UUID.randomUUID();
    public final Map<String, C05590k5> A04 = AnonymousClass000.A0l();

    @SuppressLint({"BadMethodUse-java.util.UUID.randomUUID"})
    public C0A8(String str, String str2) {
        this.A02 = str;
        this.A03 = str2;
    }
}
