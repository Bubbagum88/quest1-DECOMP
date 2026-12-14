package X;

import com.facebook.react.bridge.NativeMap;
import com.facebook.react.fabric.StateWrapperImpl;

/* renamed from: X.0Bg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01140Bg {
    public C08J A00 = null;

    public final void A00(InterfaceC01150Bh interfaceC01150Bh) {
        Object A3k;
        String str;
        String str2;
        C08J c08j = this.A00;
        if (c08j == null) {
            str = "FabricViewStateManager";
            str2 = "setState called without a StateWrapper";
        } else {
            if (c08j != c08j || (A3k = interfaceC01150Bh.A3k()) == null) {
                return;
            }
            StateWrapperImpl stateWrapperImpl = (StateWrapperImpl) c08j;
            if (!stateWrapperImpl.mDestroyed) {
                stateWrapperImpl.updateStateImpl((NativeMap) A3k);
                return;
            } else {
                str = "StateWrapperImpl";
                str2 = "Race between StateWrapperImpl destruction and updateState";
            }
        }
        C0GF.A05(str, str2);
    }
}
