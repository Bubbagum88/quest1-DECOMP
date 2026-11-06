package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import java.util.Map;

/* renamed from: X.1Jk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25451Jk extends AbstractC42041zv {
    public final C41871za A00;
    public final Map<String, Integer> A01;

    public C25451Jk(C41871za c41871za, ReadableMap readableMap) {
        this.A00 = c41871za;
        ReadableMap map = readableMap.getMap("style");
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = map != null ? map.keySetIterator() : null;
        C35591mW c35591mW = new C35591mW();
        if (readableMapKeySetIteratorKeySetIterator != null) {
            while (readableMapKeySetIteratorKeySetIterator.AAn()) {
                String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
                c35591mW.put(strACv, Integer.valueOf(map.getInt(strACv)));
            }
        }
        this.A01 = AbstractC35561mT.A07(c35591mW);
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        return AnonymousClass002.A0l(this.A01, "] mPropMapping: ", AnonymousClass001.A0p("StyleAnimatedNode[", this.A02));
    }
}
