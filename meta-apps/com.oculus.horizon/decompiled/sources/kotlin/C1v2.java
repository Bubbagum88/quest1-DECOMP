package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import retrofit.client.Defaults;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1v2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1v2 extends C1v1 {

    @Nullable
    public String mErrorSeverity;

    public C1v2(int i, String str) {
        super(i, str);
    }

    public C1v2(String str, Throwable th, @Nullable int i) {
        super(str, th, i);
    }

    public C1v2(int i, Throwable th) {
        super(i, th);
    }

    public C1v2(String str) {
        super(Defaults.READ_TIMEOUT_MILLIS, str);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C1v2(Throwable th) {
        int i;
        if (th instanceof C1v1) {
            i = ((C1v1) th).mErrorCode;
        } else {
            i = Defaults.READ_TIMEOUT_MILLIS;
        }
        super(th.getMessage() != null ? th.getMessage() : "", th, i);
    }

    public C1v2(String str, String str2, Throwable th, @Nullable int i) {
        super(str, th, i);
        this.mErrorSeverity = str2;
    }
}
