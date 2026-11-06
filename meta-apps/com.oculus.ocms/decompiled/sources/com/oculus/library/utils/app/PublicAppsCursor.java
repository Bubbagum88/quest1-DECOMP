package com.oculus.library.utils.app;

import android.database.MatrixCursor;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import java.util.Collection;
import java.util.Iterator;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class PublicAppsCursor extends MatrixCursor {
    public static final String[] COLUMNS = {LibraryDBContract.Columns.SUPPORTED_PLATFORM.name, LibraryDBContract.Columns.HEAD_TRACKING.name, LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE.name};

    public PublicAppsCursor(int i) {
        super(COLUMNS, i);
    }

    public final void A00(Collection<App> collection) {
        Iterator<App> it = collection.iterator();
        while (it.hasNext()) {
            App appA0S = C04790l0.A0S(it);
            addRow(new Object[]{appA0S.platform.name(), appA0S.headTracking.name(), appA0S.systemUiAsOverlayMode});
        }
    }
}
