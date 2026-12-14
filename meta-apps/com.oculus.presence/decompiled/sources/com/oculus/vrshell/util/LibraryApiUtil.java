package com.oculus.vrshell.util;

import X.C00170Hu;
import android.os.ResultReceiver;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;

/* loaded from: classes2.dex */
public final class LibraryApiUtil {
    public static final String TAG = C00170Hu.A08(LoggingUtil.TAG_PREFIX, LibraryApiUtil.class.getSimpleName());
    public static OVRLibrary ovrLibrary;

    /* renamed from: com.oculus.vrshell.util.LibraryApiUtil$1, reason: invalid class name */
    public class AnonymousClass1 implements InstallerCallback {
        public final /* synthetic */ InstallerCallback val$callback;
        public final /* synthetic */ String val$packageName;
    }

    /* renamed from: com.oculus.vrshell.util.LibraryApiUtil$2, reason: invalid class name */
    public class AnonymousClass2 extends ResultReceiver {
        public final /* synthetic */ RefetchHandler val$handler;
    }

    public interface RefetchHandler {
    }
}
