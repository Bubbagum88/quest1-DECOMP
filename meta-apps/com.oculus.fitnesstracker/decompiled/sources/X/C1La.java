package X;

import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Response;
import org.json.JSONException;

/* renamed from: X.1La, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1La implements Callback {
    public final /* synthetic */ C1Lc A00;
    public final /* synthetic */ C1KK A01;

    public C1La(C1Lc c1Lc, C1KK c1kk) {
        this.A01 = c1kk;
        this.A00 = c1Lc;
    }

    @Override // okhttp3.Callback
    public final void onFailure(Call call, IOException iOException) {
        C1Lc c1Lc = this.A00;
        c1Lc.A00.executeCallback(c1Lc.A02, c1Lc.A03, null, EnumC01720Gy.NO_DATA, iOException);
    }

    @Override // okhttp3.Callback
    public final void onResponse(Call call, Response response) {
        C1Lc c1Lc = this.A00;
        try {
            c1Lc.A00.executeCallback(c1Lc.A02, c1Lc.A03, C1LZ.parseResponseBody(response.body.string(), c1Lc.A01), EnumC01720Gy.FROM_SERVER, null);
        } catch (C1Le | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
            c1Lc.A00.executeCallback(c1Lc.A02, c1Lc.A03, null, EnumC01720Gy.NO_DATA, e);
        }
    }
}
