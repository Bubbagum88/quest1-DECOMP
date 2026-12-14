package com.facebook.privacy.ple.core;

import X.AnonymousClass000;
import X.C000200j;
import X.C05600dP;
import X.C06920gn;
import X.C0H2;
import X.C0U5;
import X.C0Xw;
import X.C16851Rf;
import X.C1AB;
import X.C1Qy;
import X.C1T3;
import X.C1WO;
import X.C1WP;
import X.C1WR;
import X.C1X4;
import X.C1YM;
import X.EnumC16921Sb;
import android.content.SharedPreferences;
import android.util.Base64;
import com.facebook.privacy.ple.core.NonFsPleClient;
import com.facebook.privacy.ple.core.ServerPublicKey;
import com.oculus.fitnesstracker.healthtech.HealthtechSDK;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class NonFsPleClient {
    public Boolean mIsProdModeOverride;
    public String mProductUseCase;
    public C1WO mServerPublicKeyProvider;
    public C1WP mServerPublicKeyStore;

    public static native int decryptWithSecretKey(byte[] bArr, byte[] bArr2, byte[] bArr3);

    public static native int encryptAndAppendToFile(String str, String str2, byte[] bArr, int i, int i2);

    public static native int encryptWithPublicKey(byte[] bArr, byte[] bArr2, ServerPublicKey serverPublicKey);

    public static native int getEncryptAndSerializeAllocSize(int i, int i2);

    static {
        C05600dP.A02("pleutil");
    }

    public void encryptData(byte[] bArr, C1Qy c1Qy) {
        C1WP c1wp = this.mServerPublicKeyStore;
        String str = this.mProductUseCase;
        String string = c1wp.A00.getString(C000200j.A0H("PLE_", str, "_SERVER_PUBLIC_KEY"), null);
        if (string != null) {
            try {
                JSONObject jSONObject = new JSONObject(string);
                ServerPublicKey serverPublicKey = new ServerPublicKey(str, Base64.decode(jSONObject.getString("publicKey"), 0), jSONObject.getLong("serverTimeStamp"), jSONObject.getInt("validTillTimeSecs"));
                if (System.currentTimeMillis() * 0.001d <= serverPublicKey.mValidTillTimeSecs) {
                    handleEncryptAndSerializeData(bArr, c1Qy, serverPublicKey);
                    return;
                }
            } catch (JSONException e) {
                C0H2.A06("PleDefaultPublicKeyStore", "Json deserialization Error", e);
            }
        }
        final C1WO c1wo = this.mServerPublicKeyProvider;
        final String str2 = this.mProductUseCase;
        final C1T3 c1t3 = new C1T3(c1Qy, this, bArr);
        Boolean bool = this.mIsProdModeOverride;
        try {
            C16851Rf c16851Rf = (C16851Rf) C06920gn.A0R(null, C1YM.class, "create");
            C1X4 c1x4 = c16851Rf.A00;
            if (str2 != null) {
                c1x4.A00.put("project_name", str2);
            }
            c16851Rf.A01 = AnonymousClass000.A1T(str2);
            if (bool != null) {
                c1x4.A00.put("use_prod_mode_override", bool);
            }
            c1wo.A00.fetch(c16851Rf.build(), new C0Xw() { // from class: X.1Ol
                @Override // X.C0Xw
                public final void onFailure(Throwable th) {
                    c1t3.A00.A00(th);
                }

                @Override // X.C0Xw
                public final /* bridge */ /* synthetic */ void onSuccess(Object obj) {
                    C1WP c1wp2;
                    C1ZR c1zr = (C1ZR) obj;
                    if (c1zr == null) {
                        final String str3 = "Empty Query Response";
                        c1t3.A00.A00(new Exception(str3) { // from class: X.1Vh
                        });
                        return;
                    }
                    C0I8 c0i8 = (C0I8) ((C1W2) c1zr).A00;
                    if (c0i8 == null) {
                        final String str4 = "Empty PurposeKey Exchange Response Result";
                        c1t3.A00.A00(new Exception(str4) { // from class: X.1Vh
                        });
                        return;
                    }
                    C0I8 tree = c0i8.getTree("nonfs_ple_key_exchange", C1W0.class);
                    if (tree == null) {
                        c1t3.A00.A00(new Throwable("Missing PurposeKeyExchange"));
                        return;
                    }
                    if (!tree.hasFieldValue("valid_time_seconds")) {
                        final String str5 = "PurposeKeyExchange Missing ValidTillTimeSec Param";
                        c1t3.A00.A00(new Exception(str5) { // from class: X.1Vh
                        });
                        return;
                    }
                    if (!tree.hasFieldValue("server_timestamp")) {
                        final String str6 = "PurposeKeyExchange Missing serverTimeStamp Param.";
                        c1t3.A00.A00(new Exception(str6) { // from class: X.1Vh
                        });
                        return;
                    }
                    if (tree.getNullableString("base64_url_encoded_purpose_public_key") == null) {
                        final String str7 = "PurposeKeyExchange Missing Base64UrlEncodedPurposePublicKey Param";
                        c1t3.A00.A00(new Exception(str7) { // from class: X.1Vh
                        });
                        return;
                    }
                    ServerPublicKey serverPublicKey2 = new ServerPublicKey(str2, Base64.decode(tree.getNullableString("base64_url_encoded_purpose_public_key"), 8), tree.mRawModel.optInt("server_timestamp"), tree.mRawModel.optInt("valid_time_seconds") + ((int) (System.currentTimeMillis() / 1000)));
                    C1T3 c1t32 = c1t3;
                    NonFsPleClient nonFsPleClient = c1t32.A01;
                    c1wp2 = nonFsPleClient.mServerPublicKeyStore;
                    JSONObject A0T = AnonymousClass001.A0T();
                    SharedPreferences.Editor edit = c1wp2.A00.edit();
                    try {
                        A0T.put("productUseCase", serverPublicKey2.mProductUseCase);
                        byte[] bArr2 = serverPublicKey2.mPublicKey;
                        A0T.put("publicKey", Base64.encodeToString(Arrays.copyOf(bArr2, bArr2.length), 0));
                        A0T.put("serverTimeStamp", serverPublicKey2.mServerTimeStamp);
                        A0T.put("validTillTimeSecs", serverPublicKey2.mValidTillTimeSecs);
                        edit.putString(C000200j.A0H("PLE_", serverPublicKey2.mProductUseCase, "_SERVER_PUBLIC_KEY"), A0T.toString());
                        edit.commit();
                    } catch (JSONException e2) {
                        C0H2.A06("PleDefaultPublicKeyStore", "JSON serialization Error", e2);
                    }
                    nonFsPleClient.handleEncryptAndSerializeData(c1t32.A02, c1t32.A00, serverPublicKey2);
                }
            });
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e2) {
            throw new RuntimeException(e2);
        }
    }

    public void handleEncryptAndSerializeData(byte[] bArr, C1Qy c1Qy, ServerPublicKey serverPublicKey) {
        byte[] bArr2 = new byte[getEncryptAndSerializeAllocSize(this.mProductUseCase.length(), bArr.length)];
        if (encryptWithPublicKey(bArr2, bArr, serverPublicKey) == 0) {
            c1Qy.A00(new Throwable("Could not encrypt and serialize data"));
            return;
        }
        String encodeToString = Base64.encodeToString(bArr2, 11);
        long j = c1Qy.A00.A04;
        C0U5.A01(encodeToString);
        C1WR c1wr = new C1WR(encodeToString, j);
        EnumC16921Sb enumC16921Sb = EnumC16921Sb.PLE_ENCRYPTION_SUCCESS;
        C0U5.A04(enumC16921Sb, 1);
        HealthtechSDK.AnonymousClass1 anonymousClass1 = (HealthtechSDK.AnonymousClass1) C1AB.A00.get();
        if (anonymousClass1 != null) {
            anonymousClass1.onEvent("OculusHealthtechEncryption", enumC16921Sb);
        }
        c1Qy.A01.set(c1wr);
    }

    public NonFsPleClient(C1WP c1wp, Boolean bool, String str, C1WO c1wo) {
        this.mServerPublicKeyProvider = c1wo;
        this.mServerPublicKeyStore = c1wp;
        this.mIsProdModeOverride = bool;
        this.mProductUseCase = str;
    }
}
