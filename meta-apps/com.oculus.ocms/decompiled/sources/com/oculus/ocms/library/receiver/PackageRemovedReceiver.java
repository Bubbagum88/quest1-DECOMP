package com.oculus.ocms.library.receiver;

import android.os.AsyncTask;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class PackageRemovedReceiver extends OculusSystemSecureBroadcastReceiver implements C0NK {
    public static final String TAG = "PackageRemovedReceiver";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    public static class LibraryUpdateTask extends AsyncTask<Void, Void, Void> {
        public final OVRLibrary mOVRLibrary;
        public final String mPackageName;

        @Override // android.os.AsyncTask
        public final /* bridge */ /* synthetic */ Void doInBackground(Void[] voidArr) {
            C0LP.A0D(this.mPackageName, PackageRemovedReceiver.TAG, "Uninstalled: Clear on %s TrustedBinaryStatus");
            OVRLibrary oVRLibrary = this.mOVRLibrary;
            App.Editor editor = new App.Editor(this.mPackageName);
            editor.A07("");
            oVRLibrary.A03(editor);
            return null;
        }

        public LibraryUpdateTask(OVRLibrary oVRLibrary, String str) {
            this.mPackageName = str;
            this.mOVRLibrary = oVRLibrary;
        }
    }

    public PackageRemovedReceiver() {
        super(new String[0]);
    }
}
