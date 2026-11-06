package X;

import android.app.Activity;
import android.content.Context;
import com.facebook.react.bridge.NativeModule;

/* renamed from: X.1H9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1H9 extends C1H7 {
    public final int A00;
    public final AbstractC05910Op A01;
    public final String A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1H9(Context context, AbstractC05910Op abstractC05910Op, String str, int i) {
        super(context);
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(context, 1);
        this.A01 = abstractC05910Op;
        this.A02 = str;
        this.A00 = i;
        if (abstractC05910Op.A0I()) {
            A0E(abstractC05910Op.A05);
        }
    }

    @Override // X.C1H7
    public final Activity A00() {
        return this.A01.A00();
    }

    @Override // X.C1H7
    public final <T extends NativeModule> T A02(Class<T> cls) {
        C12060fs.A0P(cls, 0);
        return (T) this.A01.A02(cls);
    }

    @Override // X.C1H7
    public final void A0C(InterfaceC25191Hl interfaceC25191Hl) {
        C12060fs.A0P(interfaceC25191Hl, 0);
        this.A01.A0C(interfaceC25191Hl);
    }
}
