package com.oculus.panelapp.library.comparators;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryLaunchTogetherComparator implements Comparator<App> {
    private final LibrarySortUtil.RecencyComparator mLibraryRecentComparator;
    private Map<String, Integer> mPartyApplicationUserCount;

    public LibraryLaunchTogetherComparator(Map<String, Integer> map) {
        this.mLibraryRecentComparator = new LibrarySortUtil.RecencyComparator();
        this.mPartyApplicationUserCount = new HashMap();
        this.mPartyApplicationUserCount = map;
    }

    public LibraryLaunchTogetherComparator() {
        this.mLibraryRecentComparator = new LibrarySortUtil.RecencyComparator();
        this.mPartyApplicationUserCount = new HashMap();
    }

    @Override // java.util.Comparator
    public int compare(App app, App app2) {
        if (app == app2) {
            return 0;
        }
        if (app == null) {
            return 1;
        }
        if (app2 == null) {
            return -1;
        }
        if (!app.isInstalled() && app2.isInstalled()) {
            return 1;
        }
        if ((!app2.isInstalled() && app.isInstalled()) || app.maxGroupLaunchCapacity > app2.maxGroupLaunchCapacity) {
            return -1;
        }
        if (app2.maxGroupLaunchCapacity > app.maxGroupLaunchCapacity) {
            return 1;
        }
        if (getCount(app) > getCount(app2)) {
            return -1;
        }
        if (getCount(app2) > getCount(app)) {
            return 1;
        }
        return this.mLibraryRecentComparator.compare(app, app2);
    }

    private int getCount(App app) {
        Integer num;
        if (app == null || (num = this.mPartyApplicationUserCount.get(app.id)) == null) {
            return 0;
        }
        return num.intValue();
    }
}
