package X;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.catalyst.modules.storage.AsyncStorageModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.Semaphore;

@ReactModule(name = "CurrentViewer")
/* renamed from: X.15J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15J extends AbstractC24541Cu implements TurboModule {
    public final Collection A00;
    public final Semaphore A01;
    public final Runnable A02;
    public final Runnable A03;
    public volatile boolean A04;

    public C15J(AbstractC05910Op abstractC05910Op, int i) {
        super(abstractC05910Op);
    }

    public static void A00(Context context, boolean z) {
        if (z != context.getSharedPreferences("UserPreferences", 0).getBoolean("IsEmployee", false)) {
            SharedPreferences.Editor editorEdit = context.getSharedPreferences("UserPreferences", 0).edit();
            editorEdit.putBoolean("IsEmployee", z);
            editorEdit.apply();
        }
    }

    public static final void A01(C1H7 c1h7) {
        C12060fs.A0P(c1h7, 0);
        Collection<NativeModule> collectionA06 = c1h7.A06();
        C12060fs.A0L(collectionA06);
        for (NativeModule nativeModule : collectionA06) {
            if (nativeModule instanceof AsyncStorageModule) {
                nativeModule.getName();
                C28871aV c28871aV = ((AsyncStorageModule) nativeModule).A01;
                synchronized (c28871aV) {
                    try {
                        c28871aV.A04();
                        C28871aV.A01(c28871aV);
                    } catch (Exception unused) {
                        if (!C28871aV.A02(c28871aV)) {
                            throw AnonymousClass000.A0d("Clearing and deleting database RKStorage failed");
                        }
                    }
                }
            }
        }
    }

    public final Map<String, Object> getConstants() {
        HashMap mapA0w = AnonymousClass000.A0w();
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        mapA0w.put("userFBID", AbstractC20660xL.A01(abstractC05910Op));
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        mapA0w.put("hasUser", Boolean.valueOf(AnonymousClass000.A1V(AbstractC20660xL.A01(abstractC05910Op))));
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        mapA0w.put("isEmployee", Boolean.valueOf(abstractC05910Op.getSharedPreferences("UserPreferences", 0).getBoolean("IsEmployee", false)));
        return mapA0w;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "CurrentViewer";
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A00.clear();
    }

    @ReactMethod
    public final void logOut() {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (this.A04) {
            return;
        }
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        if (AbstractC20660xL.A00(abstractC05910Op) != null) {
            this.A04 = true;
            AnonymousClass075.A00(this.A03);
            try {
                try {
                    this.A01.acquire();
                    AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                    A01(abstractC05910Op);
                    AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                    AbstractC20660xL.A03(abstractC05910Op);
                    AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                    A00(abstractC05910Op, false);
                    AnonymousClass075.A00(this.A02);
                } catch (InterruptedException e) {
                    throw AnonymousClass000.A0e("Interrupted while waiting on logout listeners to be notified", e);
                }
            } catch (Throwable th) {
                AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                A01(abstractC05910Op);
                AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                AbstractC20660xL.A03(abstractC05910Op);
                AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                A00(abstractC05910Op, false);
                throw th;
            }
        }
    }

    @ReactMethod
    public final void loginWithUserID(String str, String str2) {
    }

    @ReactMethod
    public final void setIsEmployee(boolean z) {
        A00(AbstractC16150o7.A01(this), z);
    }

    public C15J(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A04 = false;
        this.A00 = new CopyOnWriteArrayList();
        this.A03 = new Runnable() { // from class: X.15I
            public static final String __redex_internal_original_name = "CurrentViewerModule$1";

            @Override // java.lang.Runnable
            public final void run() {
                C15J c15j = this.A00;
                for (C15F c15f : c15j.A00) {
                    synchronized (c15f) {
                        for (C15L c15l : C15H.A00(c15f.A05)) {
                            c15l.AO9();
                        }
                    }
                }
                c15j.A01.release();
            }
        };
        this.A02 = new Runnable() { // from class: X.15K
            public static final String __redex_internal_original_name = "CurrentViewerModule$2";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator it = this.A00.A00.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
        };
        this.A01 = new Semaphore(0);
    }
}
