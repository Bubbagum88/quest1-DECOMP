package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.201, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass201 {
    public int A00;
    public C25521Js A01;
    public Callback A02;
    public boolean A03;

    public final void A01(ReadableMap readableMap) {
        int size;
        if (this instanceof C41921zh) {
            C41921zh c41921zh = (C41921zh) this;
            C12060fs.A0P(readableMap, 0);
            c41921zh.A07 = readableMap.getDouble("stiffness");
            c41921zh.A05 = readableMap.getDouble("damping");
            c41921zh.A06 = readableMap.getDouble("mass");
            c41921zh.A02 = c41921zh.A0F.A01;
            c41921zh.A01 = readableMap.getDouble("toValue");
            c41921zh.A04 = readableMap.getDouble("restSpeedThreshold");
            c41921zh.A00 = readableMap.getDouble("restDisplacementThreshold");
            c41921zh.A0D = readableMap.getBoolean("overshootClamping");
            int i = readableMap.hasKey("iterations") ? readableMap.getInt("iterations") : 1;
            c41921zh.A0B = i;
            ((AnonymousClass201) c41921zh).A03 = i == 0;
            c41921zh.A0A = 0;
            c41921zh.A09 = 0.0d;
            c41921zh.A0E = false;
            return;
        }
        if (!(this instanceof C41911zg)) {
            C41941zj c41941zj = (C41941zj) this;
            C12060fs.A0P(readableMap, 0);
            c41941zj.A03 = readableMap.getDouble("velocity");
            c41941zj.A00 = readableMap.getDouble("deceleration");
            c41941zj.A06 = -1L;
            c41941zj.A01 = 0.0d;
            c41941zj.A02 = 0.0d;
            int i2 = readableMap.hasKey("iterations") ? readableMap.getInt("iterations") : 1;
            c41941zj.A05 = i2;
            c41941zj.A04 = 1;
            ((AnonymousClass201) c41941zj).A03 = i2 == 0;
            return;
        }
        C41911zg c41911zg = (C41911zg) this;
        C12060fs.A0P(readableMap, 0);
        ReadableArray array = readableMap.getArray("frames");
        if (array != null && c41911zg.A06.length != (size = array.size())) {
            double[] dArr = new double[size];
            for (int i3 = 0; i3 < size; i3++) {
                dArr[i3] = array.getDouble(i3);
            }
            c41911zg.A06 = dArr;
        }
        c41911zg.A01 = (readableMap.hasKey("toValue") && readableMap.getType("toValue") == ReadableType.Number) ? readableMap.getDouble("toValue") : 0.0d;
        int i4 = (readableMap.hasKey("iterations") && readableMap.getType("iterations") == ReadableType.Number) ? readableMap.getInt("iterations") : 1;
        c41911zg.A03 = i4;
        c41911zg.A02 = 1;
        ((AnonymousClass201) c41911zg).A03 = i4 == 0;
        c41911zg.A05 = -1L;
    }
}
