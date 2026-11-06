package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.react.library.LibraryModule;

/* renamed from: X.25F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C25F implements C1UK {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final String A02;

    public C25F(Promise promise, LibraryModule libraryModule, String str, int i) {
        this.$t = i;
        switch (i) {
            case 0:
            case 1:
            case 2:
                this.A00 = promise;
                this.A02 = str;
                this.A01 = libraryModule;
                break;
            default:
                this.A01 = libraryModule;
                this.A02 = str;
                this.A00 = promise;
                break;
        }
    }

    public static String A00(WritableNativeMap writableNativeMap, C25F c25f, Integer num) {
        writableNativeMap.putString("packageName", c25f.A02);
        int iIntValue = num.intValue();
        return iIntValue != 1 ? iIntValue != 2 ? C1UA.A00(num) : "NETWORK_ERROR" : "LOW_STORAGE";
    }

    @Override // X.C1UK
    public final void AGq(Integer num) {
        Object obj;
        WritableNativeMap writableNativeMapA0Q;
        Promise promise;
        C1CU c1cu;
        int i = this.$t;
        C12060fs.A0P(num, 0);
        switch (i) {
            case 0:
                obj = null;
                if (num != C1VU.A00) {
                    writableNativeMapA0Q = AnonymousClass000.A0Q();
                    String strA00 = A00(writableNativeMapA0Q, this, num);
                    promise = (Promise) this.A00;
                    c1cu = new C1CU(strA00, null);
                    promise.reject(c1cu, writableNativeMapA0Q);
                    break;
                }
                ((Promise) this.A00).resolve(obj);
                break;
            case 1:
                obj = null;
                if (num != C1VU.A00) {
                    writableNativeMapA0Q = AnonymousClass000.A0Q();
                    String strA002 = A00(writableNativeMapA0Q, this, num);
                    promise = (Promise) this.A00;
                    c1cu = new C1CU(strA002, null);
                    promise.reject(c1cu, writableNativeMapA0Q);
                    break;
                }
                ((Promise) this.A00).resolve(obj);
                break;
            case 2:
                obj = null;
                if (num != C1VU.A00) {
                    writableNativeMapA0Q = AnonymousClass000.A0Q();
                    String strA003 = A00(writableNativeMapA0Q, this, num);
                    promise = (Promise) this.A00;
                    c1cu = new C1CU(strA003, null);
                    promise.reject(c1cu, writableNativeMapA0Q);
                    break;
                }
                ((Promise) this.A00).resolve(obj);
                break;
            default:
                Integer num2 = C1VU.A00;
                if (num != num2) {
                    writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putString("packageName", this.A02);
                    promise = (Promise) this.A00;
                    c1cu = new C1CU(AbstractC10410d4.A0G("Reinstall uninstall failed with code: ", C1UA.A00(num)), null);
                    promise.reject(c1cu, writableNativeMapA0Q);
                    break;
                } else {
                    LibraryModule libraryModule = (LibraryModule) this.A01;
                    InterfaceC11790fN interfaceC11790fN = libraryModule.A09;
                    AbstractC30911e2.A01(num2, C31781fj.A00, new C20640xH(this.A00, libraryModule, this.A02, null, 1), interfaceC11790fN);
                    break;
                }
        }
    }
}
