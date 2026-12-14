package com.oculus.fitnesstracker.e2ee;

import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C0H2;
import X.C0U5;
import X.C12780y3;
import X.C15611Ca;
import X.C15641Cd;
import X.C15661Cm;
import X.C15671Cn;
import X.C15681Co;
import X.C15701Cr;
import X.C1CM;
import X.C1CN;
import X.C1CY;
import X.C1CZ;
import X.C1DC;
import android.content.Context;
import android.util.Base64;
import com.facebook.privacy.aptcrypto.PublicKeyEncryption;
import com.facebook.redex.IDxCallbackShape16S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.http.core.common.Authorization;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.concurrent.TimeUnit;
import okhttp3.Headers;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessE2EEKeypairUtils {
    public static final int MAX_KEYSTORE_SIZE = 1000;
    public static final int REGISTRATION_INTERVAL_IN_DAYS = 30;
    public static final String TAG = "FitnessE2EEKeypairUtils";

    /* renamed from: com.oculus.fitnesstracker.e2ee.FitnessE2EEKeypairUtils$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ SettableFuture val$future;
        public final /* synthetic */ FitnessE2EEProductUseCase val$useCase;

        public AnonymousClass1(FitnessE2EEProductUseCase fitnessE2EEProductUseCase, SettableFuture settableFuture) {
            this.val$useCase = fitnessE2EEProductUseCase;
            this.val$future = settableFuture;
        }

        public void onRegistrationFailure(Throwable th) {
            C0H2.A07(FitnessE2EEKeypairUtils.TAG, "Registration of keypair failed for use case '%s' because of reason: %s", th, this.val$useCase, th.getMessage());
            this.val$future.setException(th);
        }

        public void onRegistrationSkipped() {
            this.val$future.set(null);
        }

        public void onRegistrationSuccess(C1CZ c1cz) {
            this.val$future.set(null);
        }
    }

    public static ListenableFuture registerKeypair(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase, OkHttpClient okHttpClient, String str) {
        String str2;
        String str3;
        MediaType mediaType;
        SettableFuture settableFuture = new SettableFuture();
        String obj = fitnessE2EEProductUseCase.toString();
        String deviceUUID = FitnessDeviceUUIDUtils.getDeviceUUID(context);
        C1DC c1dc = C1DC.OCULUS;
        C06910gm.A1D(context, obj);
        C0U5.A04(deviceUUID, 2);
        C0U5.A04(okHttpClient, 3);
        C0U5.A04(str, 5);
        C15641Cd c15641Cd = new C15641Cd(new C15661Cm(obj), new C15671Cn(c1dc, obj, deviceUUID, str, okHttpClient), C1CY.A00(context, obj));
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(fitnessE2EEProductUseCase, settableFuture);
        int andIncrement = c15641Cd.A03.getAndIncrement();
        C15661Cm c15661Cm = c15641Cd.A00;
        c15661Cm.A02(836643689, andIncrement);
        long j = c15641Cd.A02.A00.getLong("last_upload_ts", 0L);
        if (j != 0 && System.currentTimeMillis() - j <= TimeUnit.DAYS.toMillis(30L)) {
            c15661Cm.A04(836643689, andIncrement, (short) 3376);
            anonymousClass1.onRegistrationSkipped();
            return settableFuture;
        }
        try {
            C1CN c1cn = C1CN.LIBSODIUM_CRYPTO_BOX;
            C15681Co generatePKEKeypair = PublicKeyEncryption.generatePKEKeypair(c1cn);
            c15661Cm.A03(836643689, andIncrement, "key_generation");
            C1CN c1cn2 = generatePKEKeypair.A00;
            C1CM c1cm = C1CM.FROM_RANDOM;
            byte[] bArr = generatePKEKeypair.A01;
            byte[] copyOf = Arrays.copyOf(bArr, bArr.length);
            byte[] bArr2 = generatePKEKeypair.A02;
            C1CZ c1cz = new C1CZ(c1cn2, c1cm, copyOf, Arrays.copyOf(bArr2, bArr2.length), (int) (System.currentTimeMillis() / 1000));
            C15671Cn c15671Cn = c15641Cd.A01;
            byte[] bArr3 = c1cz.A05;
            byte[] copyOf2 = Arrays.copyOf(bArr3, bArr3.length);
            int i = c1cz.A00;
            C15611Ca c15611Ca = new C15611Ca(c1cz, c15641Cd, anonymousClass1, andIncrement);
            C0U5.A04(copyOf2, 0);
            Headers.Builder builder = new Headers.Builder();
            String str4 = c15671Cn.A01;
            builder.add("access_token", str4);
            builder.add(Authorization.HEADER, C000200j.A0E("Bearer ", str4));
            builder.add("fb_api_caller_class", "PublicKeyUploaderImpl");
            Headers headers = new Headers(builder);
            switch (c15671Cn.A00) {
                case FACEBOOK:
                    str2 = "https://graph.facebook.com/wearable_key_upload";
                    break;
                case OCULUS:
                    str2 = "https://graph.oculus.com/e2ee_device_public_key_upload";
                    break;
                default:
                    throw new C12780y3();
            }
            String str5 = c15671Cn.A02;
            String str6 = c15671Cn.A03;
            try {
                JSONObject A0T = AnonymousClass001.A0T();
                A0T.put("device_uuid", str5);
                A0T.put("product_use_case", str6);
                A0T.put("creation_time_on_device", i);
                A0T.put("public_key_type", c1cm.name());
                A0T.put("public_key_version", c1cn.name());
                A0T.put("base64_encoded_public_key", Base64.encodeToString(copyOf2, 0));
                str3 = A0T.toString();
            } catch (JSONException e) {
                C0H2.A06("ModelSerializers", "Failed to serialize PublicKeyUploadRequest", e);
                str3 = null;
            }
            try {
                mediaType = MediaType.get("application/json");
            } catch (IllegalArgumentException unused) {
                mediaType = null;
            }
            RequestBody create = RequestBody.create(mediaType, str3);
            Request.Builder builder2 = new Request.Builder();
            builder2.url(str2);
            builder2.tag("PublicKeyUploaderImpl");
            builder2.headers(headers);
            builder2.post(create);
            c15671Cn.A04.newCall(builder2.build()).enqueue(new IDxCallbackShape16S0100000_1(c15611Ca, 1));
            return settableFuture;
        } catch (C15701Cr e2) {
            C15661Cm.A00(c15661Cm, null, e2, 836643689, andIncrement);
            anonymousClass1.onRegistrationFailure(e2);
            return settableFuture;
        }
    }

    public static C1CY getKeypairStore(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        return C1CY.A00(context, fitnessE2EEProductUseCase.toString());
    }

    public static List getKeypairs(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        return new ArrayList(C1CY.A01(getKeypairStore(context, fitnessE2EEProductUseCase)).values());
    }

    public static void wipeKeypairs(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        getKeypairStore(context, fitnessE2EEProductUseCase).A03();
    }
}
