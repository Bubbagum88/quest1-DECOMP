package retrofit;

import kotlin.AnonymousClass000;
import retrofit.client.Response;

/* loaded from: classes2.dex */
public abstract class ResponseCallback implements Callback<Response> {
    public abstract void success(Response response);

    /* renamed from: success, reason: avoid collision after fix types in other method */
    public void success2(Response response, Response response2) {
        throw AnonymousClass000.A0I("success");
    }

    @Override // retrofit.Callback
    public /* bridge */ /* synthetic */ void success(Response response, Response response2) {
    }
}
