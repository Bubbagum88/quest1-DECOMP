package androidx.appcompat.widget;

import android.database.DataSetObservable;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
class ActivityChooserModel extends DataSetObservable {
    static final String LOG_TAG = "ActivityChooserModel";
    private static final Object sRegistryLock = new Object();
    private static final Map<String, ActivityChooserModel> sDataModelRegistry = new HashMap();
}
