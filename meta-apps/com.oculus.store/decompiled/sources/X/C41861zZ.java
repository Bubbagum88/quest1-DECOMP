package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.fabric.FabricUIManager;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1zZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41861zZ extends AbstractC42041zv {
    public FabricUIManager A01;
    public final C41871za A02;
    public final Map<String, Integer> A04;
    public int A00 = -1;
    public final C1Jc A03 = new C1Jc();

    public C41861zZ(C41871za c41871za, ReadableMap readableMap) {
        this.A02 = c41871za;
        ReadableMap map = readableMap.getMap("props");
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = map != null ? map.keySetIterator() : null;
        this.A04 = new LinkedHashMap();
        if (readableMapKeySetIteratorKeySetIterator != null) {
            while (readableMapKeySetIteratorKeySetIterator.AAn()) {
                String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
                this.A04.put(strACv, Integer.valueOf(map.getInt(strACv)));
            }
        }
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        int i = super.A02;
        int i2 = this.A00;
        Map<String, Integer> map = this.A04;
        C1Jc c1Jc = this.A03;
        StringBuilder sbA0p = AnonymousClass001.A0p("PropsAnimatedNode[", i);
        sbA0p.append("] connectedViewTag: ");
        sbA0p.append(i2);
        sbA0p.append(" propNodeMapping: ");
        sbA0p.append(map);
        return AnonymousClass002.A0l(c1Jc, " propMap: ", sbA0p);
    }
}
