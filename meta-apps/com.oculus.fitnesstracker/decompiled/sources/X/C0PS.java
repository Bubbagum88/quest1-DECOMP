package X;

import com.facebook.react.modules.network.NetworkingModule;
import java.util.Iterator;
import okhttp3.Call;
import okhttp3.OkHttpClient;

/* renamed from: X.0PS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PS extends AbstractAsyncTaskC06380f6 {
    public final /* synthetic */ int A00;
    public final /* synthetic */ NetworkingModule A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0PS(C06650ft c06650ft, NetworkingModule networkingModule, int i) {
        super(c06650ft);
        this.A01 = networkingModule;
        this.A00 = i;
    }

    private final void A00() {
        OkHttpClient okHttpClient;
        okHttpClient = this.A01.A08;
        A01(Integer.valueOf(this.A00), okHttpClient);
    }

    public static void A01(Object obj, OkHttpClient okHttpClient) {
        Iterator it = okHttpClient.dispatcher().queuedCalls().iterator();
        while (true) {
            if (!it.hasNext()) {
                for (Call call : okHttpClient.dispatcher().runningCalls()) {
                    if (obj.equals(call.request().tag())) {
                    }
                }
                return;
            }
            call = (Call) it.next();
            if (obj.equals(call.request().tag())) {
                break;
            }
        }
        call.cancel();
    }

    @Override // X.AbstractAsyncTaskC06380f6
    public final /* bridge */ /* synthetic */ void A02(Object[] objArr) {
        A00();
    }
}
