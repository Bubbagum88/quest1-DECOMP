package com.oculus.library.utils.app;

import android.database.MatrixCursor;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import java.util.Collection;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class PublicAppsCursor extends MatrixCursor {
    public static final String[] COLUMNS = {LibraryDBContract.Columns.SUPPORTED_PLATFORM.name, LibraryDBContract.Columns.HEAD_TRACKING.name, LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE.name};

    public PublicAppsCursor(int i) {
        super(COLUMNS, i);
    }

    public void fill(Collection collection) {
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            App app = (App) it.next();
            addRow(new Object[]{app.platform.name(), app.headTracking.name(), app.systemUiAsOverlayMode});
        }
    }
}
