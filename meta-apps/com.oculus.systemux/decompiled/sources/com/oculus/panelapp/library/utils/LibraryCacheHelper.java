package com.oculus.panelapp.library.utils;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.tablet.cache.CacheHelper;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryCacheHelper {
    private static final String CACHE_APPS_KEY = "apps";
    private static final long CACHE_APPS_VALID_DURATION_SECONDS = 1209600;
    private static final String CACHE_SUBDIRECTORY = "library";
    private final CacheHelper mCacheHelper;

    public LibraryCacheHelper(Context context) {
        this.mCacheHelper = new CacheHelper(context, "library", CACHE_APPS_VALID_DURATION_SECONDS);
    }

    public void save(List<App> list) {
        this.mCacheHelper.save("apps", list);
    }

    @Nullable
    public List<App> load() {
        CacheHelper cacheHelper = this.mCacheHelper;
        return (List) cacheHelper.load("apps", cacheHelper.getTypeForListsOf(App.class));
    }
}
