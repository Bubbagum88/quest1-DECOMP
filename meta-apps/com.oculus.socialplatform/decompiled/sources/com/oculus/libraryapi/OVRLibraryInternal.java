package com.oculus.libraryapi;

import android.content.Context;
import com.oculus.library.model.App;

@Deprecated
/* loaded from: classes3.dex */
public class OVRLibraryInternal extends OVRLibrary {
    @Deprecated
    public OVRLibraryInternal(Context context) {
        super(context);
    }

    @Deprecated
    public App getAppInternalById(String str) {
        for (App app : getAllApps()) {
            if (app.id.equals(str)) {
                return app;
            }
        }
        return null;
    }

    @Deprecated
    public void insertApp(App app) {
        refetch();
    }
}
