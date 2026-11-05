package kotlin;

import android.content.SharedPreferences;
import android.text.TextUtils;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.net.Socket;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.UnrecoverableKeyException;
import java.security.cert.CertificateException;
import java.security.spec.InvalidKeySpecException;
import java.util.Collections;
import java.util.List;
import javax.net.ssl.SSLException;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(api = 23)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0q5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08240q5 {
    public C0q3 A00;
    public final C08220py A01;

    public C08240q5(C08220py c08220py) throws JSONException, InvalidKeySpecException, NoSuchAlgorithmException, UnrecoverableKeyException, IOException, CertificateException, KeyStoreException, NoSuchProviderException, InvalidAlgorithmParameterException {
        C0q0 c0q0;
        String str;
        String string = ((C0Yu) c08220py.A00.A2V(EnumC02530Qo.IDS)).A00.getString("/settings/mqtt/id/token_binding_params", "");
        if (TextUtils.isEmpty(string)) {
            c0q0 = null;
        } else {
            try {
                JSONArray jSONArray = new JSONArray(string);
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    try {
                        c0q0 = new C0q0(C0q2.values()[jSONObject.getInt("type")], jSONObject.getString("keyAlias"), jSONObject.getLong("date"));
                        break;
                    } catch (JSONException e) {
                        C0Qr.A0I("TokenBindingStorageParams", "exception/jsonDeserialization", e);
                    }
                }
            } catch (JSONException e2) {
                C0Qr.A0H("TokenBindingStoreManager", "Unable to initialize token binding id, JSON parsing failed", e2);
            }
            c0q0 = null;
        }
        this.A01 = c08220py;
        if (c0q0 == null) {
            A00(this, C0q2.ECDSAP256);
            return;
        }
        switch (c0q0.A01.ordinal()) {
            case 2:
                this.A00 = new C0Wg(c0q0.A02, c0q0.A00);
                return;
            case 3:
                str = "Not yet implemented";
                break;
            default:
                str = "Unable to initialize";
                break;
        }
        throw AnonymousClass001.A01(str);
    }

    public final byte[] A01(Socket socket) throws NoSuchAlgorithmException {
        if (this.A00 == null) {
            C0Qr.A0D("TokenBinderAuthenticator", "exception/TokenBindingIdsUninitialized");
            throw AnonymousClass001.A01("TokenBindingIds was left uninitialized");
        }
        try {
            byte[] bArrA07 = ((C2Rk) socket).A07(new byte[0]);
            C0q3 c0q3 = this.A00;
            byte[] bArrA00 = c0q3.A00();
            int length = bArrA00.length;
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(length + 3);
            byteArrayOutputStream.write(c0q3.A01.getEncoded());
            byteArrayOutputStream.write(new byte[]{(byte) (length >> 8), (byte) length});
            byteArrayOutputStream.write(bArrA00);
            byte[] byteArray = byteArrayOutputStream.toByteArray();
            byte[] bArrA01 = c0q3.A01(bArrA07);
            int length2 = byteArray.length + 1 + 2;
            int length3 = bArrA01.length;
            ByteArrayOutputStream byteArrayOutputStream2 = new ByteArrayOutputStream(length2 + length3 + 2);
            byteArrayOutputStream2.write(c0q3.A00.getEncoded());
            byteArrayOutputStream2.write(byteArray);
            byteArrayOutputStream2.write(new byte[]{(byte) (length3 >> 8), (byte) length3});
            byteArrayOutputStream2.write(bArrA01);
            byteArrayOutputStream2.write(0);
            byteArrayOutputStream2.write(0);
            List listSingletonList = Collections.singletonList(byteArrayOutputStream2.toByteArray());
            int length4 = 2;
            int length5 = 0;
            for (int i = 0; i < listSingletonList.size(); i++) {
                length4 += ((byte[]) listSingletonList.get(i)).length;
                length5 += ((byte[]) listSingletonList.get(i)).length;
            }
            ByteArrayOutputStream byteArrayOutputStream3 = new ByteArrayOutputStream(length4);
            byteArrayOutputStream3.write(new byte[]{(byte) (length5 >> 8), (byte) (length5 >> 0)});
            for (int i2 = 0; i2 < listSingletonList.size(); i2++) {
                byteArrayOutputStream3.write((byte[]) listSingletonList.get(i2));
            }
            return byteArrayOutputStream3.toByteArray();
        } catch (C08270q8 e) {
            C0Qr.A0I("TokenBinderAuthenticator", "exception/tokenBindingKeyPairInitializationFailed", e);
            return new byte[0];
        } catch (SSLException e2) {
            C0Qr.A0I("TokenBinderAuthenticator", "exception/exportingKeyingMaterial", e2);
            return new byte[0];
        } catch (IOException e3) {
            C0Qr.A0I("TokenBinderAuthenticator", "exception/tokenBindingSerialization", e3);
            return new byte[0];
        } catch (SignatureException e4) {
            C0Qr.A0I("TokenBinderAuthenticator", "exception/tokenBindingSignature", e4);
            return new byte[0];
        }
    }

    public static void A00(C08240q5 c08240q5, C0q2 c0q2) throws JSONException, NoSuchAlgorithmException, NoSuchProviderException, InvalidAlgorithmParameterException {
        JSONObject jSONObjectA05;
        String str;
        switch (c0q2.ordinal()) {
            case 2:
                C08220py c08220py = c08240q5.A01;
                C0Wg c0Wg = new C0Wg();
                c08240q5.A00 = c0Wg;
                long j = c0Wg.A02;
                C0q2 c0q22 = c0Wg.A01;
                String str2 = ((C02780Wl) c0Wg.A00).A00;
                JSONArray jSONArray = new JSONArray();
                try {
                    jSONObjectA05 = AnonymousClass001.A05();
                    jSONObjectA05.put("date", j);
                    jSONObjectA05.put("type", c0q22.getValue());
                    jSONObjectA05.put("keyAlias", str2);
                } catch (JSONException e) {
                    C0Qr.A0I("TokenBindingStorageParams", "exception/jsonSerialization", e);
                    jSONObjectA05 = null;
                }
                jSONArray.put(jSONObjectA05);
                String string = jSONArray.toString();
                SharedPreferences.Editor editor = AnonymousClass000.A0A(c08220py.A00, EnumC02530Qo.IDS).A00;
                editor.putString("/settings/mqtt/id/token_binding_params", string);
                editor.apply();
                return;
            case 3:
                str = "ED25519 not yet implemented";
                break;
            default:
                str = "Unknown authenticator type";
                break;
        }
        throw AnonymousClass001.A01(str);
    }
}
