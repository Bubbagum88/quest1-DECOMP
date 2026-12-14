package retrofit;

import retrofit.client.Response;

/* loaded from: classes2.dex */
public interface Callback<T> {
    void failure(RetrofitError retrofitError);

    void success(T t, Response response);
}
