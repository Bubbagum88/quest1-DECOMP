package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Jq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Jq extends C25521Js {
    public int[] A00;
    public final C41871za A01;

    public C1Jq(C41871za c41871za, ReadableMap readableMap) {
        int[] iArr;
        super(null);
        this.A01 = c41871za;
        ReadableArray array = readableMap.getArray("input");
        if (array == null) {
            iArr = new int[0];
        } else {
            int size = array.size();
            iArr = new int[size];
            for (int i = 0; i < size; i++) {
                iArr[i] = array.getInt(i);
            }
        }
        this.A00 = iArr;
    }

    @Override // X.C25521Js, X.AbstractC42041zv
    public final String A03() {
        int i = ((AbstractC42041zv) this).A02;
        int[] iArr = this.A00;
        String strA03 = super.A03();
        StringBuilder sbA0p = AnonymousClass001.A0p("MultiplicationAnimatedNode[", i);
        sbA0p.append("]: input nodes: ");
        sbA0p.append(iArr);
        return AnonymousClass002.A0m(" - super: ", strA03, sbA0p);
    }
}
