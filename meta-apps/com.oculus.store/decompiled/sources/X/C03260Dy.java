package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import androidx.media3.common.util.Util;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.UUID;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Dy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03260Dy extends C05O implements Handler.Callback {
    public List<C03270Dz> A00;
    public final Handler A01;
    public final C09M A02;

    public C03260Dy(Looper looper, C0S6 c0s6, C09M c09m, String str) throws JSONException {
        super(new C0S8(looper, c0s6, c09m));
        this.A01 = looper == null ? null : new Handler(looper, this);
        this.A02 = c09m;
        if (str == null || str.isEmpty()) {
            return;
        }
        try {
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArray = new JSONObject(str).getJSONObject("trackCompositions").getJSONArray("4");
            int length = jSONArray.length();
            for (int i = 0; i < length; i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i).getJSONObject("dataTrack");
                String string = jSONObject.getString("trackName");
                JSONObject jSONObject2 = new JSONObject(jSONObject.getString("trackDataJson"));
                String string2 = jSONObject2.getString("stickerType");
                String string3 = jSONObject2.getString("stickerAssetId");
                C12060fs.A0O(string2);
                C12060fs.A0O(string3);
                final C0E1 c0e1 = new C0E1();
                JSONArray jSONArray2 = jSONObject.getJSONArray("dataSegments");
                int length2 = jSONArray2.length();
                for (int i2 = 0; i2 < length2; i2++) {
                    JSONObject jSONObject3 = jSONArray2.getJSONObject(i2);
                    jSONObject3.getJSONObject("timeRange").getJSONObject("startTime").getLong("timeValue");
                    jSONObject3.getJSONObject("timeRange").getJSONObject("endTime").getLong("timeValue");
                    JSONObject jSONObject4 = new JSONObject(jSONObject3.getString("segmentDataJson"));
                    C12060fs.A0O(string);
                    jSONObject4.getDouble("relativeX");
                    jSONObject4.getDouble("relativeY");
                    jSONObject4.getDouble("relativeWidth");
                    jSONObject4.getDouble("relativeHeight");
                    jSONObject4.getDouble("rotationDegrees");
                    final C0E0 c0e0 = new C0E0();
                    arrayList.add(new Object(c0e0, c0e1) { // from class: X.0Dz
                        public final C0E0 A00;
                        public final C0E1 A01;

                        {
                            this.A01 = c0e1;
                            this.A00 = c0e0;
                        }
                    });
                }
            }
            this.A00 = arrayList;
        } catch (JSONException unused) {
            C18D.A00("HeroMetadataRenderer", "Error in parsing IMF spec");
        }
    }

    @Override // X.C05O, X.C05P
    public final void AKX(long j, long j2) {
        List<C03270Dz> list = this.A00;
        if (list != null) {
            UUID uuid = AbstractC06540Rb.A04;
            long jA0E = Util.A0E(j);
            Handler handler = this.A01;
            if (handler != null) {
                AnonymousClass001.A11(handler, Long.valueOf(jA0E), 1);
            } else {
                Iterator<C03270Dz> it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
        }
        super.AKX(j, j2);
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        List<C03270Dz> list;
        if (message.what != 1) {
            throw AnonymousClass000.A0X();
        }
        if (message.obj != null && (list = this.A00) != null) {
            Iterator<C03270Dz> it = list.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
        return true;
    }
}
