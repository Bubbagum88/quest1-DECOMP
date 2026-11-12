package com.facebook.common.patch.core;

import X.C12850hY;
import X.C221411i;
import com.facebook.soloader.NativeLibrary;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class BsdiffNativeLibrary extends NativeLibrary {
    public static final C221411i Companion = new C221411i();

    public BsdiffNativeLibrary() {
        super(new ArrayList(new C12850hY(new Runnable[]{new Runnable() { // from class: X.11e
            public static final String __redex_internal_original_name = "BsdiffNativeLibrary$1";

            @Override // java.lang.Runnable
            public final void run() {
                C38801sK.loadLibrary("c++_shared");
            }
        }, new Runnable() { // from class: X.11f
            public static final String __redex_internal_original_name = "BsdiffNativeLibrary$2";

            @Override // java.lang.Runnable
            public final void run() {
                C38801sK.loadLibrary("bsdiff");
            }
        }, new Runnable() { // from class: X.11g
            public static final String __redex_internal_original_name = "BsdiffNativeLibrary$3";

            @Override // java.lang.Runnable
            public final void run() {
                C38801sK.loadLibrary("commonpatchjni");
            }
        }}, true)));
    }

    public static final native void patch(String str, String str2, String str3);
}
