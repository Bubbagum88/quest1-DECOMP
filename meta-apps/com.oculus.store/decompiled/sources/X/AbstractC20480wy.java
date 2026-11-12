package X;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@ReactModule(name = "IntentAndroid")
/* renamed from: X.0wy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20480wy extends AbstractC20500x0 {
    public InterfaceC25191Hl A00;
    public final List<Promise> A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractC20480wy(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A01 = new ArrayList();
    }

    @Override // X.AbstractC20500x0
    public final void getInitialURL(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            AbstractC05910Op abstractC05910Op = super.A01;
            AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            Activity activityA00 = abstractC05910Op.A00();
            if (activityA00 != null) {
                Intent intent = activityA00.getIntent();
                String action = intent.getAction();
                Uri data = intent.getData();
                promise.resolve((data == null || !("android.intent.action.VIEW".equals(action) || "android.nfc.action.NDEF_DISCOVERED".equals(action))) ? null : data.toString());
                return;
            }
            synchronized (this) {
                this.A01.add(promise);
                if (this.A00 == null) {
                    InterfaceC25191Hl interfaceC25191Hl = new InterfaceC25191Hl() { // from class: X.0wz
                        @Override // X.InterfaceC25191Hl
                        public final void onHostDestroy() {
                        }

                        @Override // X.InterfaceC25191Hl
                        public final void onHostPause() {
                        }

                        @Override // X.InterfaceC25191Hl
                        public final void onHostResume() {
                            AbstractC20480wy abstractC20480wy = this.A00;
                            AbstractC16150o7.A01(abstractC20480wy).A0D(this);
                            synchronized (abstractC20480wy) {
                                List<Promise> list = abstractC20480wy.A01;
                                ArrayList arrayListA0v = AnonymousClass000.A0v(list);
                                list.clear();
                                abstractC20480wy.A00 = null;
                                Iterator itA0H = C12060fs.A0H(arrayListA0v);
                                while (itA0H.hasNext()) {
                                    Promise promise2 = (Promise) itA0H.next();
                                    C12060fs.A0O(promise2);
                                    abstractC20480wy.getInitialURL(promise2);
                                }
                            }
                        }
                    };
                    this.A00 = interfaceC25191Hl;
                    abstractC05910Op.A0C(interfaceC25191Hl);
                }
            }
        } catch (Exception e) {
            promise.reject(new C20370wX(AbstractC10410d4.A0G("Could not get the initial URL : ", e.getMessage())));
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        synchronized (this) {
            this.A01.clear();
            InterfaceC25191Hl interfaceC25191Hl = this.A00;
            if (interfaceC25191Hl != null) {
                AbstractC16150o7.A01(this).A0D(interfaceC25191Hl);
            }
            this.A00 = null;
        }
    }
}
