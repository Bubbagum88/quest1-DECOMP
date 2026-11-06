package com.facebook.react.modules.permissions;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC18280sU;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import X.C18J;
import X.InterfaceC20800xa;
import X.InterfaceC21140yB;
import android.content.ComponentCallbacks2;
import android.content.Context;
import android.util.SparseArray;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.ArrayList;

@ReactModule(name = "PermissionsAndroid")
/* loaded from: classes.dex */
public final class PermissionsModule extends AbstractC18280sU implements InterfaceC21140yB {
    public int A00;
    public final SparseArray<Callback> A01;

    public PermissionsModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A01 = AnonymousClass000.A0K();
    }

    private final InterfaceC20800xa A00() {
        ComponentCallbacks2 componentCallbacks2A00 = AbstractC16150o7.A00(this);
        if (componentCallbacks2A00 == null) {
            throw AnonymousClass000.A0Y("Tried to use permissions API while not attached to an Activity.");
        }
        if (componentCallbacks2A00 instanceof InterfaceC20800xa) {
            return (InterfaceC20800xa) componentCallbacks2A00;
        }
        throw AnonymousClass000.A0Y("Tried to use permissions API but the host Activity doesn't implement PermissionAwareActivity.");
    }

    @Override // X.InterfaceC21140yB
    public final boolean AGi(int[] iArr, String[] strArr, int i) {
        SparseArray<Callback> sparseArray;
        C12060fs.A0P(iArr, 2);
        try {
            sparseArray = this.A01;
            Callback callback = sparseArray.get(i);
            if (callback != null) {
                callback.invoke(iArr, A00());
                sparseArray.remove(i);
            } else {
                AbstractC25841Lg.A0B("PermissionsModule", "Unable to find callback with requestCode %d", Integer.valueOf(i));
            }
        } catch (IllegalStateException e) {
            Object[] objArr = new Object[0];
            C18J c18j = AbstractC25841Lg.A00;
            if (C18J.A01(c18j)) {
                c18j.A4E("PermissionsModule", C12060fs.A0G("Unexpected invocation of `onRequestPermissionsResult` with invalid current activity", objArr, 0), e);
            }
        }
        return sparseArray.size() == 0;
    }

    @Override // X.AbstractC18280sU
    public final void checkPermission(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AnonymousClass001.A1S(AnonymousClass000.A1U(AbstractC16150o7.A01(this).getBaseContext().checkSelfPermission(str)), promise);
    }

    @Override // X.AbstractC18280sU
    public final void requestMultiplePermissions(ReadableArray readableArray, final Promise promise) {
        int iA0c = C12060fs.A0c(readableArray, promise);
        final WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        final ArrayList arrayListA0t = AnonymousClass000.A0t();
        Context baseContext = AbstractC16150o7.A01(this).getBaseContext();
        int size = readableArray.size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            String string = readableArray.getString(i2);
            if (string != null) {
                if (baseContext.checkSelfPermission(string) == 0) {
                    writableNativeMapA0Q.putString(string, "granted");
                    i++;
                } else {
                    arrayListA0t.add(string);
                }
            }
        }
        if (readableArray.size() == i) {
            promise.resolve(writableNativeMapA0Q);
            return;
        }
        try {
            InterfaceC20800xa interfaceC20800xaA00 = A00();
            this.A01.put(this.A00, new Callback() { // from class: X.0xV
                @Override // com.facebook.react.bridge.Callback
                public final void invoke(Object... objArr) {
                    WritableNativeMap writableNativeMap;
                    String str;
                    C12060fs.A0P(objArr, 0);
                    Object obj = objArr[0];
                    C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.IntArray");
                    int[] iArr = (int[]) obj;
                    Object obj2 = objArr[1];
                    C12060fs.A0Y(obj2, "null cannot be cast to non-null type com.facebook.react.modules.core.PermissionAwareActivity");
                    InterfaceC20800xa interfaceC20800xa = (InterfaceC20800xa) obj2;
                    ArrayList<String> arrayList = arrayListA0t;
                    int size2 = arrayList.size();
                    for (int i3 = 0; i3 < size2; i3++) {
                        String str2 = arrayList.get(i3);
                        C12060fs.A0L(str2);
                        String str3 = str2;
                        if (iArr.length <= i3 || iArr[i3] != 0) {
                            boolean zShouldShowRequestPermissionRationale = interfaceC20800xa.shouldShowRequestPermissionRationale(str3);
                            writableNativeMap = writableNativeMapA0Q;
                            str = zShouldShowRequestPermissionRationale ? "denied" : "never_ask_again";
                        } else {
                            writableNativeMap = writableNativeMapA0Q;
                            str = "granted";
                        }
                        writableNativeMap.putString(str3, str);
                    }
                    promise.resolve(writableNativeMapA0Q);
                }
            });
            interfaceC20800xaA00.AKi(this, (String[]) arrayListA0t.toArray(new String[iA0c]), this.A00);
            this.A00++;
        } catch (IllegalStateException e) {
            promise.reject("E_INVALID_ACTIVITY", e);
        }
    }

    @Override // X.AbstractC18280sU
    public final void requestPermission(final String str, final Promise promise) {
        C12060fs.A0T(str, promise);
        if (AbstractC16150o7.A01(this).getBaseContext().checkSelfPermission(str) == 0) {
            promise.resolve("granted");
            return;
        }
        try {
            InterfaceC20800xa interfaceC20800xaA00 = A00();
            SparseArray<Callback> sparseArray = this.A01;
            int i = this.A00;
            sparseArray.put(i, new Callback() { // from class: X.0xX
                @Override // com.facebook.react.bridge.Callback
                public final void invoke(Object... objArr) {
                    Promise promise2;
                    String str2;
                    C12060fs.A0P(objArr, 0);
                    Object obj = objArr[0];
                    C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.IntArray");
                    int[] iArr = (int[]) obj;
                    if (iArr.length == 0 || iArr[0] != 0) {
                        Object obj2 = objArr[1];
                        C12060fs.A0Y(obj2, "null cannot be cast to non-null type com.facebook.react.modules.core.PermissionAwareActivity");
                        boolean zShouldShowRequestPermissionRationale = ((InterfaceC20800xa) obj2).shouldShowRequestPermissionRationale(str);
                        promise2 = promise;
                        str2 = zShouldShowRequestPermissionRationale ? "denied" : "never_ask_again";
                    } else {
                        promise2 = promise;
                        str2 = "granted";
                    }
                    promise2.resolve(str2);
                }
            });
            interfaceC20800xaA00.AKi(this, new String[]{str}, i);
            this.A00++;
        } catch (IllegalStateException e) {
            promise.reject("E_INVALID_ACTIVITY", e);
        }
    }

    @Override // X.AbstractC18280sU
    public final void shouldShowRequestPermissionRationale(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        try {
            AnonymousClass001.A1S(A00().shouldShowRequestPermissionRationale(str), promise);
        } catch (IllegalStateException e) {
            promise.reject("E_INVALID_ACTIVITY", e);
        }
    }
}
