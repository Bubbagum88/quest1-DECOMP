package X;

import android.content.Context;
import android.os.Handler;
import android.os.IBinder;
import com.oculus.vrshell.multilayer.LayerAcquiredCallback;
import com.oculus.vrshell.multilayer.LayerChangedCallback;
import java.util.Map;

/* renamed from: X.24C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24C extends AbstractC28071Xp {
    public final Handler A00;
    public final Map<String, LayerAcquiredCallback> A01;
    public final Map<IBinder, LayerChangedCallback> A02;

    public C24C(Context context) {
        super(context);
        this.A01 = AnonymousClass000.A0y();
        this.A02 = AnonymousClass000.A0y();
        this.A00 = AnonymousClass002.A0X();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.24C) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;IILX/23s;LX/23u;LX/1Hd<LX/2RN;>;)V */
    public static final synchronized void A02(EnumC428523s enumC428523s, EnumC428723u enumC428723u, C24C c24c, String str, int i, int i2) {
        synchronized (c24c) {
            LayerChangedCallback layerChangedCallback = new LayerChangedCallback();
            layerChangedCallback.A00 = c24c;
            c24c.A02.put(layerChangedCallback, layerChangedCallback);
            c24c.A08(new C24D(layerChangedCallback, enumC428523s, enumC428723u, c24c, str, i, i2));
        }
    }

    public final void A0A(InterfaceC429824g interfaceC429824g, String str, int i, int i2, int i3) {
        LayerAcquiredCallback layerAcquiredCallback = new LayerAcquiredCallback();
        layerAcquiredCallback.A01 = this;
        layerAcquiredCallback.A00 = interfaceC429824g;
        synchronized (this) {
            Map<String, LayerAcquiredCallback> map = this.A01;
            LayerAcquiredCallback layerAcquiredCallbackRemove = map.remove(str);
            if (layerAcquiredCallbackRemove != null) {
                layerAcquiredCallbackRemove.A01 = null;
                layerAcquiredCallbackRemove.A00 = null;
            }
            map.put(str, layerAcquiredCallback);
            A08(new C24F(layerAcquiredCallback, this, str, i, i2, i3));
        }
    }

    public final synchronized void A0B(String str, boolean z) {
        C12060fs.A0P(str, 0);
        LayerChangedCallback layerChangedCallback = new LayerChangedCallback();
        layerChangedCallback.A00 = this;
        this.A02.put(layerChangedCallback, layerChangedCallback);
        A08(new C24E(layerChangedCallback, this, str, z));
    }
}
