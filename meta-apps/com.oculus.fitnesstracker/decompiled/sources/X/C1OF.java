package X;

import android.content.Context;
import android.net.Network;
import androidx.work.WorkerParameters;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.fitnesstracker.e2ee.FitnessDeviceUUIDUtils;
import java.util.Arrays;
import java.util.Base64;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;
import java.util.concurrent.Executor;
import okhttp3.HttpUrl;
import okhttp3.MultipartBody;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.1OF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1OF {
    public Context mAppContext;
    public boolean mRunInForeground;
    public volatile boolean mStopped;
    public boolean mUsed;
    public WorkerParameters mWorkerParams;

    public void onStopped() {
    }

    public final ListenableFuture setForegroundAsync(C16701Ov foregroundInfo) {
        this.mRunInForeground = true;
        WorkerParameters workerParameters = this.mWorkerParams;
        C1Ri c1Ri = workerParameters.A02;
        Context context = this.mAppContext;
        UUID uuid = workerParameters.A08;
        C1O8 c1o8 = (C1O8) c1Ri;
        C1AH c1ah = new C1AH();
        C18t.A00(new C1O0(context, foregroundInfo, c1o8, c1ah, uuid), c1o8.A02);
        return c1ah;
    }

    public final void setUsed() {
        this.mUsed = true;
    }

    public abstract ListenableFuture startWork();

    public final void stop() {
        this.mStopped = true;
        onStopped();
    }

    public static C1RO A01(Class cls) {
        C1O9 c1o9 = new C1O9(cls);
        C1T0 c1t0 = new C1T0();
        c1t0.A01 = EnumC16721Pb.CONNECTED;
        c1o9.A00.A08 = new C1OV(c1t0);
        return (C1RO) c1o9.A00();
    }

    public static List A02(C1D6 c1d6, JSONObject jSONObject) {
        jSONObject.put("encrypted_data", new JSONObject().put(ConfigStorageCache.VERSION_JSON_KEY, c1d6.A00.name()).put("base64_encoded_ciphertext", Base64.getEncoder().encodeToString(c1d6.A02)).toString());
        return Collections.unmodifiableList(c1d6.A01);
    }

    public static void A04(Context context, C1OV c1ov, Class cls, String str) {
        C1O9 c1o9 = new C1O9(cls);
        c1o9.A00.A08 = c1ov;
        C15Y c15y = new C15Y();
        String deviceUUID = FitnessDeviceUUIDUtils.getDeviceUUID(context);
        Map map = c15y.A00;
        map.put("device_uuid", deviceUUID);
        C148715a c148715a = new C148715a(map);
        C148715a.A01(c148715a);
        c1o9.A00.A09 = c148715a;
        C1N6.A00(context).A04((C1RO) c1o9.A00(), AnonymousClass003.A00, str);
    }

    public static void A05(Iterator it, JSONArray jSONArray) {
        C1DN c1dn = (C1DN) it.next();
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("receiver_device_uuid", c1dn.A01);
        jSONObject.put(ConfigStorageCache.VERSION_JSON_KEY, c1dn.A00.name());
        Base64.Encoder encoder = Base64.getEncoder();
        byte[] bArr = c1dn.A03;
        jSONObject.put("base64_encoded_ciphertext", encoder.encodeToString(Arrays.copyOf(bArr, bArr.length)));
        jSONObject.put("key_fingerprint", c1dn.A02);
        jSONArray.put(jSONObject);
    }

    public Executor getBackgroundExecutor() {
        return this.mWorkerParams.A09;
    }

    public ListenableFuture getForegroundInfoAsync() {
        C1AH c1ah = new C1AH();
        c1ah.A07(AnonymousClass000.A0G("Expedited WorkRequests require a ListenableWorker to provide an implementation for `getForegroundInfoAsync()`"));
        return c1ah;
    }

    public final UUID getId() {
        return this.mWorkerParams.A08;
    }

    public final C148715a getInputData() {
        return this.mWorkerParams.A01;
    }

    public final Network getNetwork() {
        return this.mWorkerParams.A05.A00;
    }

    public final int getRunAttemptCount() {
        return this.mWorkerParams.A00;
    }

    public final Set getTags() {
        return this.mWorkerParams.A07;
    }

    public C0yM getTaskExecutor() {
        return this.mWorkerParams.A06;
    }

    public final List getTriggeredContentAuthorities() {
        return this.mWorkerParams.A05.A01;
    }

    public final List getTriggeredContentUris() {
        return this.mWorkerParams.A05.A02;
    }

    public C16u getWorkerFactory() {
        return this.mWorkerParams.A04;
    }

    public ListenableFuture setProgressAsync(C148715a data) {
        WorkerParameters workerParameters = this.mWorkerParams;
        C1ZM c1zm = workerParameters.A03;
        UUID uuid = workerParameters.A08;
        C1RF c1rf = (C1RF) c1zm;
        C1AH c1ah = new C1AH();
        C18t.A00(new C1O3(data, c1rf, c1ah, uuid), c1rf.A01);
        return c1ah;
    }

    public void setRunInForeground(boolean runInForeground) {
        this.mRunInForeground = runInForeground;
    }

    public C1OF(Context appContext, WorkerParameters workerParams) {
        String str;
        if (appContext == null) {
            str = "Application Context is null";
        } else {
            if (workerParams != null) {
                this.mAppContext = appContext;
                this.mWorkerParams = workerParams;
                return;
            }
            str = "WorkerParameters is null";
        }
        throw AnonymousClass000.A0E(str);
    }

    public static MultipartBody.Builder A03(Context context, String str, HttpUrl.Builder builder) {
        builder.addPathSegment(str);
        MultipartBody.Builder builder2 = new MultipartBody.Builder();
        builder2.setType(MultipartBody.FORM);
        builder2.addFormDataPart("sender_device_uuid", FitnessDeviceUUIDUtils.getDeviceUUID(context));
        return builder2;
    }

    public final Context getApplicationContext() {
        return this.mAppContext;
    }

    public boolean isRunInForeground() {
        return this.mRunInForeground;
    }

    public final boolean isStopped() {
        return this.mStopped;
    }

    public final boolean isUsed() {
        return this.mUsed;
    }
}
