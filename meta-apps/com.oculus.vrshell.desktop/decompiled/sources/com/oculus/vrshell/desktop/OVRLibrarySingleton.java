package com.oculus.vrshell.desktop;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.libraryapi.OVRLibrary;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OVRLibrarySingleton {

    @Nullable
    private static OVRLibrary mOvrLibrary;

    public static synchronized OVRLibrary getInstance(Context context) {
        OVRLibrary oVRLibrary;
        synchronized (OVRLibrarySingleton.class) {
            if (mOvrLibrary == null) {
                Log.d("VrDesktopPanelApp-OVRLibrarySingleton", "Creating OVRLibrary instance.");
                mOvrLibrary = new OVRLibrary(context);
            }
            oVRLibrary = mOvrLibrary;
        }
        return oVRLibrary;
    }
}
