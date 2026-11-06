package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.concurrent.atomic.AtomicReference;

@ReactModule(name = "RNCWebViewModule")
/* renamed from: X.0xU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20740xU extends AbstractC24541Cu implements TurboModule {
    public final C20730xS A00;

    public C20740xU(AbstractC05910Op abstractC05910Op, int i) {
        super(abstractC05910Op);
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public final String getCustomCertificateKeychainAlias() {
        return this.A00.A04;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RNCWebViewModule";
    }

    @ReactMethod
    public final void isFileUploadSupported(Promise promise) {
        AnonymousClass001.A1S(true, promise);
    }

    @ReactMethod
    public final void setCustomCertificateKeychainAlias(String str) {
        this.A00.A04 = str;
    }

    @ReactMethod
    public final void shouldStartLoadWithLockIdentifier(boolean z, double d) {
        AtomicReference<EnumC20780xY> atomicReference;
        C20790xZ c20790xZ = C20730xS.A06;
        Double dValueOf = Double.valueOf(d);
        synchronized (c20790xZ) {
            atomicReference = c20790xZ.A01.get(dValueOf);
        }
        if (atomicReference != null) {
            synchronized (atomicReference) {
                atomicReference.set(z ? EnumC20780xY.DO_NOT_OVERRIDE : EnumC20780xY.SHOULD_OVERRIDE);
                atomicReference.notify();
            }
        }
    }

    public C20740xU(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A00 = new C20730xS(abstractC05910Op);
    }
}
