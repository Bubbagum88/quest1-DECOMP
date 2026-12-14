package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.List;

/* renamed from: X.0Qm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qm extends C0eY {
    public final C03240Qt A00;
    public final List A01;

    @Override // X.C0eY
    public final String A05() {
        return C000200j.A09(this.A02, "TransformAnimatedNode[", "]: mTransformConfigs: ", this.A01.toString());
    }

    public C0Qm(C03240Qt c03240Qt, ReadableMap readableMap) {
        ReadableArray array = readableMap.getArray("transforms");
        this.A01 = AnonymousClass001.A0Q(array.size());
        for (int i = 0; i < array.size(); i++) {
            ReadableMap map = array.getMap(i);
            String string = map.getString("property");
            if (map.getString("type").equals("animated")) {
                C03220Qo c03220Qo = new C03220Qo(this);
                ((C06230ek) c03220Qo).A00 = string;
                c03220Qo.A00 = map.getInt("nodeTag");
                this.A01.add(c03220Qo);
            } else {
                C03210Qn c03210Qn = new C03210Qn(this);
                ((C06230ek) c03210Qn).A00 = string;
                c03210Qn.A00 = map.getDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY);
                this.A01.add(c03210Qn);
            }
        }
        this.A00 = c03240Qt;
    }
}
