package com.oculus.legacygraphql.methods;

import kotlin.AnonymousClass002;
import kotlin.C0P1;
import kotlin.C1Ge;
import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public abstract class RetryWrapper<TResult> {
    public static final int MAX_RETRIES = 5;
    public static final String TAG = "RetryWrapper";

    public abstract TResult execute();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v0 */
    /* JADX WARN: Type inference failed for: r0v9, types: [TResult, java.lang.Object] */
    public TResult executeWithRetries() {
        long j = 500;
        RetrofitError e = null;
        int i = 0;
        while (true) {
            TResult tresult = (TResult) 5;
            if (i >= 5) {
                if (e != null) {
                    throw C1Ge.A0e("Ran out of retries", e);
                }
                throw AnonymousClass002.A05("Ran out of retries");
            }
            try {
                tresult = execute();
                return tresult;
            } catch (RetrofitError e2) {
                e = e2;
                String str = TAG;
                i++;
                C0P1.A0D(str, e, "Got error, retrying (retry %s of %s) after sleeping for %s ms.", Integer.valueOf(i), Integer.valueOf(tresult), Long.valueOf(j));
                try {
                    Thread.sleep(j);
                } catch (InterruptedException e3) {
                    C0P1.A04(str, "InterruptedException", e3);
                }
                j *= 2;
            }
        }
    }
}
