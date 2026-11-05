package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.1J5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1J5 extends Exception {
    public final long mBytesTransferred;
    public final String mFailureReason;

    @Nullable
    public final Exception mInnerException;
    public final boolean mIsCancellation;
    public final boolean mIsRetriable;

    @Nullable
    public final C1Fr mRequestMethod;
    public final Map<String, String> mResponseHeaders;
    public final int mStatusCode;

    public C1J5(C1Fr c1Fr, Exception exc, String str, @Nullable Map map, int i, @Nullable long j, boolean z) {
        super(str, exc);
        this.mFailureReason = str;
        this.mBytesTransferred = j;
        this.mIsCancellation = false;
        this.mInnerException = exc;
        this.mIsRetriable = z;
        this.mRequestMethod = c1Fr;
        this.mStatusCode = i;
        this.mResponseHeaders = map;
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        String str = this.mFailureReason;
        String str2 = this.mIsCancellation ? " (Cancellation), " : ", ";
        Exception exc = this.mInnerException;
        return C003303x.A0D("Failure Reason: ", str, str2, "InnerException: ", exc != null ? exc.getMessage() : "None");
    }
}
