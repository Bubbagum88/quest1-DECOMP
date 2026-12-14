package X;

import android.os.Bundle;
import com.facebook.hyperthrift.HyperThriftBase;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0eQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05550eQ extends C04G implements C08Z {
    public final /* synthetic */ C0g6 $message;
    public final /* synthetic */ C05540eP this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05550eQ(C0g6 c0g6, C05540eP c05540eP) {
        super(2);
        this.$message = c0g6;
        this.this$0 = c05540eP;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        HyperThriftBase hyperThriftBase = (HyperThriftBase) obj2;
        C02940Rv.A07(hyperThriftBase, 1);
        Bundle A0C = C0S9.A0C();
        Map map = (Map) hyperThriftBase.A00(4);
        if (map != null) {
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                String A0k = C0S9.A0k(A0W);
                List<HyperThriftBase> list = (List) A0W.getValue();
                String str = null;
                try {
                    C02940Rv.A01(list);
                    JSONArray jSONArray = new JSONArray();
                    for (HyperThriftBase hyperThriftBase2 : list) {
                        JSONObject A0W2 = C0SA.A0W();
                        A0W2.put("value", C0S9.A0V(hyperThriftBase2));
                        A0W2.put("confidence", hyperThriftBase2.A00(1));
                        JSONArray jSONArray2 = new JSONArray();
                        List list2 = (List) C0S9.A0W(hyperThriftBase2);
                        if (list2 == null) {
                            list2 = C012309e.A00;
                        }
                        Iterator it = list2.iterator();
                        while (it.hasNext()) {
                            jSONArray2.put(it.next());
                        }
                        A0W2.put("serializedEntities", jSONArray2);
                        jSONArray.put(A0W2);
                    }
                    str = jSONArray.toString();
                } catch (JSONException e) {
                    C0LX.A0N("VoiceCommandHandler", "Failed to serialize SlotValues", e);
                    C09740po.A00.logException("VoiceCommandHandler::failed_slotValue_serialization", e);
                }
                A0C.putString(A0k, str);
            }
        }
        String str2 = this.$message.A01;
        String A0c = C0S9.A0c(hyperThriftBase, 1);
        byte[] bArr = (byte[]) hyperThriftBase.A00(5);
        String A0c2 = C0S9.A0c(hyperThriftBase, 2);
        String A0c3 = C0S9.A0c(hyperThriftBase, 0);
        String A0c4 = C0S9.A0c(hyperThriftBase, 3);
        C02940Rv.A07(str2, 1);
        Bundle A0C2 = C0S9.A0C();
        A0C2.putString("appId", str2);
        A0C2.putString("actionId", A0c);
        A0C2.putByteArray("commandOutput", bArr);
        A0C2.putBundle("slots", A0C);
        A0C2.putString("matchedPhrase", A0c2);
        A0C2.putString("interactionId", A0c3);
        A0C2.putString("prototypePatternMatched", A0c4);
        C05540eP c05540eP = this.this$0;
        c05540eP.A04.A02(new C07120iy(A0C2, c05540eP.A0B));
        return C0EC.A00;
    }
}
