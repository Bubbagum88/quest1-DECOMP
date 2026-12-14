package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import java.util.Map;

/* renamed from: X.0Qs, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qs extends C0eY {
    public int A00 = -1;
    public C0QK A01;
    public final C03240Qt A02;
    public final C01340Dj A03;
    public final Map A04;

    @Override // X.C0eY
    public final String A05() {
        StringBuilder A0h = AnonymousClass000.A0h("PropsAnimatedNode[");
        A0h.append(super.A02);
        A0h.append("] connectedViewTag: ");
        A0h.append(this.A00);
        A0h.append(" mPropNodeMapping: ");
        AnonymousClass000.A14(this.A04, A0h);
        A0h.append(" mPropMap: ");
        return AnonymousClass000.A0P(this.A03.toString(), A0h);
    }

    public C0Qs(C03240Qt c03240Qt, ReadableMap readableMap) {
        ReadableMap map = readableMap.getMap("props");
        ReadableMapKeySetIterator keySetIterator = map.keySetIterator();
        this.A04 = AnonymousClass000.A0j();
        while (keySetIterator.A4J()) {
            String A57 = keySetIterator.A57();
            this.A04.put(A57, Integer.valueOf(map.getInt(A57)));
        }
        this.A03 = new C01340Dj();
        this.A02 = c03240Qt;
    }
}
