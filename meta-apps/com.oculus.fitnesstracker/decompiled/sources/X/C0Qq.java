package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.oculus.systemdialog.DialogButtonPrimary;
import java.util.Map;

/* renamed from: X.0Qq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qq extends C0eY {
    public final C03240Qt A00;
    public final Map A01;

    @Override // X.C0eY
    public final String A05() {
        return C000200j.A09(this.A02, "StyleAnimatedNode[", "] mPropMapping: ", this.A01.toString());
    }

    public C0Qq(C03240Qt c03240Qt, ReadableMap readableMap) {
        ReadableMap map = readableMap.getMap(DialogButtonPrimary.DIALOG_BUTTON_PRIMARY_STYLE_KEY);
        ReadableMapKeySetIterator keySetIterator = map.keySetIterator();
        this.A01 = AnonymousClass000.A0j();
        while (keySetIterator.A4J()) {
            String A57 = keySetIterator.A57();
            this.A01.put(A57, Integer.valueOf(map.getInt(A57)));
        }
        this.A00 = c03240Qt;
    }
}
