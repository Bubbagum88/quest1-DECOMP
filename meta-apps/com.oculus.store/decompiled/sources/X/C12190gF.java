package X;

import com.facebook.react.bridge.Promise;
import com.oculus.react.library.LibraryModule;

/* renamed from: X.0gF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12190gF implements InterfaceC16400oa {
    public final int $t;
    public final Object A00;

    public C12190gF(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC16400oa
    public final void AES(Throwable th) {
        switch (this.$t) {
            case 0:
                C12060fs.A0P(th, 0);
                C18D.A09("LibraryModule", "Unhandled exception in async operation %s", th, "LibraryModule::updateRecentActivity");
                break;
            case 1:
                C12060fs.A0P(th, 0);
                LibraryModule libraryModule = (LibraryModule) this.A00;
                C18D.A09("LibraryModule", "Unhandled exception in async operation %s", th, "LibraryModule::fetchInitialLibraryAsync");
                LibraryModule.A07(libraryModule, th);
                break;
            default:
                C12060fs.A0P(th, 0);
                C18D.A03("LibraryModule", "Exception while fetching permission info", th);
                ((Promise) this.A00).reject(th);
                break;
        }
    }

    @Override // X.InterfaceC16400oa
    public final void AHX(T t) {
        if (2 - this.$t == 0) {
            Promise promise = (Promise) this.A00;
            if (t == 0) {
                promise.reject(new Exception("Received null permission response"));
            } else {
                promise.resolve(t);
            }
        }
    }
}
