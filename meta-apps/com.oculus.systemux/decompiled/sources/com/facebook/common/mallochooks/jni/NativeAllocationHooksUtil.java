package com.facebook.common.mallochooks.jni;

import android.content.Context;
import android.os.Build;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeAllocationHooksUtil {
    public static final Class TAG = NativeAllocationHooksUtil.class;

    public static synchronized boolean canInstallAllocTracingHooks(Context context) {
        if (Build.VERSION.SDK_INT >= 29 && Build.VERSION.SDK_INT <= 30) {
            return true;
        }
        if (verifyMallocHooks(context, false)) {
            return true;
        }
        BLog.d((Class<?>) TAG, "Could not verify safety of malloc hooks");
        return false;
    }

    public static boolean verifyMallocHooks(Context context, boolean z) {
        try {
            return NativeImpl.verifyMallocHooksNative(context.getDir("mallocHooks", 0).getCanonicalPath(), z);
        } catch (IOException e) {
            BLog.e((Class<?>) TAG, "Error getting directory to run mallocHooks verification", e);
            return false;
        }
    }

    @Nullsafe(Nullsafe.Mode.LOCAL)
    private static class NativeImpl {
        public static native boolean installGwpAsanNative(int i, int i2, int i3, int i4, int i5, boolean z, boolean z2, int i6, int i7);

        public static native boolean installMitmHooksNative(int i, int i2, int i3, String str);

        public static native boolean installNoopHooksNative();

        public static native boolean verifyMallocHooksNative(String str, boolean z);

        private NativeImpl() {
        }

        static {
            SoLoader.loadLibrary("native_allocation_hooks_installer_jni");
        }
    }
}
