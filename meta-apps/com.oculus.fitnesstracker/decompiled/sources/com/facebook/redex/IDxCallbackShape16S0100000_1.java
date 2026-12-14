package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0H2;
import X.C0U5;
import X.C0vJ;
import X.C0vY;
import X.C12130vv;
import X.C15611Ca;
import X.C15641Cd;
import X.C15661Cm;
import X.C1CM;
import X.C1CN;
import X.C1CU;
import X.C1CY;
import X.C1CZ;
import X.EnumC15621Cb;
import X.InterfaceC15631Cc;
import android.util.Base64;
import com.oculus.appmanager.installer.util.UpdateConfigContract;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class IDxCallbackShape16S0100000_1 implements Callback {
    public Object A00;
    public final int A01;

    public IDxCallbackShape16S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // okhttp3.Callback
    public final void onFailure(Call call, IOException iOException) {
        int i = this.A01;
        C0U5.A04(iOException, 1);
        Object obj = this.A00;
        if (i != 0) {
            ((C15611Ca) obj).A00(iOException);
        } else {
            ((InterfaceC15631Cc) obj).onFailure(iOException);
        }
    }

    @Override // okhttp3.Callback
    public final void onResponse(Call call, Response response) {
        String string;
        String string2;
        boolean A02;
        List A01;
        if (this.A01 == 0) {
            InterfaceC15631Cc interfaceC15631Cc = (InterfaceC15631Cc) this.A00;
            if (response == null) {
                interfaceC15631Cc.onFailure(new Throwable("Null response received."));
                return;
            }
            if (!response.isSuccessful()) {
                interfaceC15631Cc.onFailure(new Throwable("Failed to download public key."));
                return;
            }
            ResponseBody responseBody = response.body;
            if (responseBody == null || (string = responseBody.string()) == null) {
                interfaceC15631Cc.onFailure(new Throwable("Failed to get response string."));
                return;
            }
            try {
                JSONArray jSONArray = new JSONObject(string).getJSONArray("data");
                ArrayList A0i = AnonymousClass000.A0i();
                int length = jSONArray.length();
                for (int i = 0; i < length; i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C0U5.A01(jSONObject);
                    String string3 = jSONObject.getString("device_uuid");
                    try {
                        byte[] decode = Base64.decode(jSONObject.getString("base64_encoded_public_key"), 0);
                        C0U5.A01(decode);
                        A0i.add(new C1CU(C1CN.fromString(jSONObject.getString(ConfigStorageCache.VERSION_JSON_KEY)), C1CM.fromString(jSONObject.getString(UpdateConfigContract.KEY_TYPE)), string3, decode, jSONObject.getInt("creation_time_on_device")));
                    } catch (IllegalArgumentException e) {
                        C0H2.A03("ModelSerializers", "Failed to decode base64-encoded public key", e);
                    }
                }
                interfaceC15631Cc.onSuccess(A0i);
                return;
            } catch (JSONException e2) {
                C0H2.A03("ModelSerializers", C000200j.A0E("Failed to deserialize PublicKeyDownloadResponse: ", string), e2);
                interfaceC15631Cc.onFailure(new Throwable("Failed to parse public key download response."));
                return;
            }
        }
        EnumC15621Cb enumC15621Cb = null;
        C15611Ca c15611Ca = (C15611Ca) this.A00;
        if (response == null) {
            c15611Ca.A00(new Throwable("Null response received."));
            return;
        }
        if (!response.isSuccessful()) {
            c15611Ca.A00(new Throwable("Failed to upload public key."));
            return;
        }
        ResponseBody responseBody2 = response.body;
        if (responseBody2 == null || (string2 = responseBody2.string()) == null) {
            c15611Ca.A00(new Throwable("Failed to get response string."));
            return;
        }
        try {
            String string4 = new JSONObject(string2).getString("status");
            C0U5.A01(string4);
            EnumC15621Cb valueOf = EnumC15621Cb.valueOf(string4);
            C0U5.A04(valueOf, 1);
            enumC15621Cb = valueOf;
        } catch (IllegalArgumentException e3) {
            C0H2.A06("ModelSerializers", "Failed to find a matching enum for PublicKeyUploadStatus", e3);
        } catch (JSONException e4) {
            C0H2.A06("ModelSerializers", C000200j.A0E("Failed to deserialize PublicKeyUploadResponse: ", string2), e4);
        }
        if (enumC15621Cb != EnumC15621Cb.SUCCESS) {
            c15611Ca.A00(new Throwable("Failed to parse public key upload response."));
            return;
        }
        C15641Cd c15641Cd = c15611Ca.A02;
        C15661Cm c15661Cm = c15641Cd.A00;
        int i2 = c15611Ca.A00;
        c15661Cm.A03(836643689, i2, "key_upload");
        C1CY c1cy = c15641Cd.A02;
        C1CZ c1cz = c15611Ca.A01;
        synchronized (c1cy) {
            Map A012 = C1CY.A01(c1cy);
            String str = c1cz.A03;
            C0U5.A01(str);
            A012.put(str, c1cz);
            if (A012.keySet().size() > 1000) {
                List A00 = C0vJ.A00(A012.values());
                IDxComparatorShape10S0000000_1 iDxComparatorShape10S0000000_1 = new IDxComparatorShape10S0000000_1(1);
                if (!(A00 instanceof Collection)) {
                    A01 = C0vJ.A01(A00);
                    if (A01.size() > 1) {
                        Collections.sort(A01, iDxComparatorShape10S0000000_1);
                    }
                } else if (A00.size() <= 1) {
                    A01 = C0vJ.A00(A00);
                } else {
                    Object[] array = A00.toArray(new Object[0]);
                    C0U5.A04(array, 0);
                    if (array.length > 1) {
                        Arrays.sort(array, iDxComparatorShape10S0000000_1);
                    }
                    A01 = Arrays.asList(array);
                    C0U5.A01(A01);
                }
                List<C1CZ> subList = A01.subList(0, 1000);
                C0U5.A04(subList, 0);
                ArrayList A0Q = AnonymousClass001.A0Q(subList instanceof Collection ? subList.size() : 10);
                for (C1CZ c1cz2 : subList) {
                    A0Q.add(new C0vY(c1cz2.A03, c1cz2));
                }
                A02 = C1CY.A02(c1cy, C12130vv.A00(A0Q));
            } else {
                A02 = C1CY.A02(c1cy, A012);
            }
        }
        if (!A02) {
            C15661Cm.A00(c15661Cm, "Adding key pair to store failed.", null, 836643689, i2);
            c15611Ca.A03.onRegistrationFailure(AnonymousClass000.A0G("Adding key pair to store failed."));
        } else {
            c15661Cm.A03(836643689, i2, "key_stored");
            c15661Cm.A04(836643689, i2, (short) 2);
            c15611Ca.A03.onRegistrationSuccess(c1cz);
        }
    }
}
