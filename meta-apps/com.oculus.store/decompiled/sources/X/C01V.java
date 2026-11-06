package X;

import android.os.Bundle;

/* renamed from: X.01V, reason: invalid class name */
/* loaded from: classes.dex */
public class C01V extends Exception {
    public final int errorCode;
    public final Bundle extras;
    public final long timestampMs;

    public C01V(Bundle bundle, String str, Throwable th, int i, long j) {
        super(str, th);
        this.errorCode = i;
        this.extras = bundle;
        this.timestampMs = j;
    }
}
