package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.mounting.mountitems.MountItem;

/* renamed from: X.21p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423821p implements MountItem {
    public final int A00;
    public final ReadableMap A01;

    public C423821p(int i, ReadableMap readableMap) {
        C12060fs.A0P(readableMap, 1);
        this.A00 = i;
        this.A01 = readableMap;
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C21M c21m) {
        C12060fs.A0P(c21m, 0);
        try {
            int i = this.A00;
            ReadableMap readableMap = this.A01;
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            C21K c21kA01 = c21m.A01(i);
            if (c21kA01 != null) {
                c21kA01.A06(i, readableMap);
            }
            C21K c21kA012 = c21m.A01(i);
            if (c21kA012 != null) {
                C21K.A02(readableMap, c21kA012, i, true);
            }
        } catch (Exception unused) {
        }
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return -1;
    }

    public final String toString() {
        String string = FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT ? this.A01.toHashMap().toString() : "<hidden>";
        C12060fs.A0O(string);
        return AbstractC10410d4.A0Q("SYNC UPDATE PROPS [", "]: ", string, this.A00);
    }
}
