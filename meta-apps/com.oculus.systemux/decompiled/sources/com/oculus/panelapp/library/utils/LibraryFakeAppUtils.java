package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import com.facebook.common.time.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.PolicyApp;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.models.LibraryFakeAppData;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryFakeAppUtils {
    private static final String TAG = LoggingUtil.tag(LibraryFakeAppUtils.class);
    private final List<LibraryFakeAppData> mLibraryFakeAppData = new ArrayList();
    private final Map<PolicyApp, LibraryFakeAppData> mFakeAppsByPolicy = new HashMap();
    private final Map<String, LibraryFakeAppData> mFakeAppsByPackageName = new HashMap();

    public LibraryFakeAppUtils(boolean z, boolean z2) {
        generateLibraryFakeData(z, z2);
    }

    private void generateLibraryFakeData(boolean z, boolean z2) {
        LibraryFakeAppData libraryFakeAppData;
        List<LibraryFakeAppData> list = this.mLibraryFakeAppData;
        LibraryFakeAppData[] libraryFakeAppDataArr = new LibraryFakeAppData[9];
        libraryFakeAppDataArr[0] = new LibraryFakeAppData(PolicyApp.FILE_MANAGER, FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, R.string.anytime_tablet_library_file_manager_button, R.drawable.anytime_tablet_library_icon_files, com.oculus.tablet.R.drawable.anytime_bar_icon_files);
        libraryFakeAppDataArr[1] = new LibraryFakeAppData(PolicyApp.FILE_VIEWER, FakeAppUtil.FILE_VIEWER_PACKAGE_NAME, R.string.anytime_tablet_library_file_viewer_button, R.drawable.anytime_tablet_library_icon_file_viewer, com.oculus.tablet.R.drawable.anytime_bar_icon_file_viewer);
        libraryFakeAppDataArr[2] = new LibraryFakeAppData(PolicyApp.HANDS_TUTORIAL, FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, R.string.anytime_tablet_library_fake_app_display_name_hands, R.drawable.hands, R.drawable.hands_tutorial_icon);
        libraryFakeAppDataArr[3] = new LibraryFakeAppData(PolicyApp.FIT_AND_FOCUS_TUTORIAL, FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, R.string.anytime_tablet_library_fake_app_display_name_fit_and_focus, R.drawable.fit_and_focus, R.drawable.fit_and_focus_tutorial_icon);
        libraryFakeAppDataArr[4] = new LibraryFakeAppData(PolicyApp.SETTINGS, FakeAppUtil.SETTINGS_PACKAGE_NAME, R.string.anytime_tablet_library_settings_button, R.drawable.anytime_tablet_library_icon_settings, com.oculus.tablet.R.drawable.anytime_bar_icon_settings);
        libraryFakeAppDataArr[5] = new LibraryFakeAppData(PolicyApp.DOGFOOD_HUB, FakeAppUtil.DOGFOOD_PACKAGE_NAME, R.string.anytime_tablet_dogfood_hub_button, R.drawable.app_tile_dogfood, R.drawable.app_tile_dogfood);
        libraryFakeAppDataArr[6] = new LibraryFakeAppData(PolicyApp.EVENTS, FakeAppUtil.EVENTS_PACKAGE_NAME, R.string.anytime_tablet_library_events_button, R.drawable.anytime_tablet_library_icon_events, com.oculus.tablet.R.drawable.anytime_bar_icon_events);
        if (z) {
            libraryFakeAppData = new LibraryFakeAppData(PolicyApp.SHARE, FakeAppUtil.SHARE_PACKAGE_NAME, R.string.anytime_tablet_library_camera_button, R.drawable.anytime_tablet_library_icon_camera, com.oculus.tablet.R.drawable.anytime_bar_icon_camera);
        } else {
            libraryFakeAppData = new LibraryFakeAppData(PolicyApp.SHARE, FakeAppUtil.SHARE_PACKAGE_NAME, R.string.anytime_tablet_library_share_button, R.drawable.anytime_tablet_library_icon_share, com.oculus.tablet.R.drawable.anytime_bar_icon_sharing);
        }
        libraryFakeAppDataArr[7] = libraryFakeAppData;
        libraryFakeAppDataArr[8] = new LibraryFakeAppData(PolicyApp.PEOPLE, FakeAppUtil.MESSENGER_PACKAGE_NAME, R.string.anytime_tablet_library_people_button, R.drawable.anytime_tablet_library_icon_people, com.oculus.tablet.R.drawable.anytime_bar_icon_people);
        list.addAll(Arrays.asList(libraryFakeAppDataArr));
        if (z2) {
            this.mLibraryFakeAppData.add(new LibraryFakeAppData(PolicyApp.MESSENGER, FakeAppUtil.FB_MESSENGER_PACKAGE_NAME, R.string.anytime_tablet_library_messenger_button, R.drawable.anytime_tablet_library_icon_messenger, com.oculus.tablet.R.drawable.anytime_bar_icon_messenger));
        }
        for (LibraryFakeAppData libraryFakeAppData2 : this.mLibraryFakeAppData) {
            PolicyApp policyApp = libraryFakeAppData2.getPolicyApp();
            if (policyApp != null) {
                this.mFakeAppsByPolicy.put(policyApp, libraryFakeAppData2);
            }
        }
        for (LibraryFakeAppData libraryFakeAppData3 : this.mLibraryFakeAppData) {
            String name = libraryFakeAppData3.getName();
            if (name != null) {
                this.mFakeAppsByPackageName.put(name, libraryFakeAppData3);
            }
        }
    }

    public List<App> getFakeAppsForLibrary(Context context, List<PolicyApp> list) {
        ArrayList arrayList = new ArrayList();
        long jNow = SystemClock.get().now();
        for (PolicyApp policyApp : list) {
            LibraryFakeAppData libraryFakeAppData = this.mFakeAppsByPolicy.get(policyApp);
            if (libraryFakeAppData != null) {
                arrayList.add(FakeAppUtil.Companion.buildFakeApp(context, context.getResources().getString(libraryFakeAppData.getText()), libraryFakeAppData.getName(), null, getDrawableUri(context.getResources(), libraryFakeAppData.getDrawableLibrary()), null, null, Long.valueOf(jNow)));
                jNow++;
            } else {
                Log.e(TAG, "Unhandled FakeApps: " + policyApp.toString());
            }
        }
        return arrayList;
    }

    public Map<String, LibraryFakeAppData> getFakeAppsByPackageName() {
        return this.mFakeAppsByPackageName;
    }

    public static String getDrawableUri(Resources resources, int i) {
        return new Uri.Builder().scheme("android.resource").authority(resources.getResourcePackageName(i)).appendPath(resources.getResourceTypeName(i)).appendPath(resources.getResourceEntryName(i)).build().toString();
    }
}
