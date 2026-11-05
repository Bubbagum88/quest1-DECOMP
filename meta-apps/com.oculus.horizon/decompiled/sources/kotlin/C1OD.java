package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import org.apache.http.client.HttpResponseException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1OD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OD {
    public int A00 = 0;
    public final C1O9 A01;

    public final void A00(Exception exc) {
        if ((exc instanceof HttpResponseException) && ((HttpResponseException) exc).getStatusCode() == 418) {
            this.A00++;
        }
    }

    public C1OD(C1O9 c1o9) {
        this.A01 = c1o9;
    }
}
