package com.oculus.panelapp.dogfood.tabs;

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.ImageButton;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
public class DogfoodBuildsTab extends LinearLayout implements DogfoodTabHost.DogfoodTab {
    private static final String TAG = LoggingUtil.tag(DogfoodBuildsTab.class);
    static final BuildInfo[] mBuildItems = {new BuildInfo("VR Shell", "com.oculus.vrshell", "https://our.intern.facebook.com/intern/mobile_builds/oculus_vrshell"), new BuildInfo("System UX", "com.oculus.systemux", "https://our.intern.facebook.com/intern/mobile_builds/oculus_systemux"), new BuildInfo("System Utilities", "com.oculus.systemutilities", "https://our.intern.facebook.com/intern/mobile_builds/oculus_system_utilities"), new BuildInfo("Oculus Browser", "com.oculus.browser", "https://our.intern.facebook.com/intern/mobile_builds/oculus_browser"), new BuildInfo("Oculus TV", "com.oculus.tv", ""), new BuildInfo("Oculus Link", "com.oculus.xrstreamingclient", ""), new BuildInfo("Assistant", "com.oculus.assistant", ""), new BuildInfo("Avatar Editor", "com.oculus.avatareditor", ""), new BuildInfo("ShellEnv", "com.oculus.shellenv", "https://our.intern.facebook.com/intern/mobile_builds/oculus_shellenv"), new BuildInfo("Social Platform", "com.oculus.socialplatform", ""), new BuildInfo("Oculus Store", "com.oculus.store", ""), new BuildInfo("Oculus Explore", "com.oculus.explore", ""), new BuildInfo("System Search", "com.oculus.systemsearch", ""), new BuildInfo("Home", "com.oculus.vrshell.home", "https://our.intern.facebook.com/intern/mobile_builds/oculus_home_shell_for_mobile"), new BuildInfo("Guidebook", "com.oculus.guidebook", ""), new BuildInfo("Guardian", "com.oculus.guardian", "")};
    private BuildInfoAdapter mAdapter;
    DogfoodPanelApp mPanelApp;

    public DogfoodBuildsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("builds", "All Build #'s", R.id.dogfood_builds_tab);
        new Thread(new Runnable() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodBuildsTab$JL5AUzrPw7czq-d6FEaZgBDE4Aw
            @Override // java.lang.Runnable
            public final void run() throws PackageManager.NameNotFoundException {
                this.f$0.lambda$populatePackages$1$DogfoodBuildsTab();
            }
        }).start();
        this.mAdapter = new BuildInfoAdapter(dogfoodPanelApp.mContext);
        ((ListView) Assertions.assertNotNull((ListView) findViewById(R.id.dogfood_builds_list))).setAdapter((ListAdapter) this.mAdapter);
        ((Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_builds_refresh_button))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodBuildsTab$TWP59Wicm5_LjmI64x_CJH9zh7Y
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$DogfoodBuildsTab(view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$DogfoodBuildsTab(View view) {
        for (BuildInfo buildInfo : mBuildItems) {
            updatePackageStatus(buildInfo);
        }
        this.mAdapter.notifyDataSetChanged();
    }

    public /* synthetic */ void lambda$populatePackages$1$DogfoodBuildsTab() throws PackageManager.NameNotFoundException {
        String str;
        for (BuildInfo buildInfo : mBuildItems) {
            String str2 = "";
            try {
                PackageInfo packageInfo = ((PackageManager) Assertions.assertNotNull(this.mPanelApp.mContext.getPackageManager())).getPackageInfo(buildInfo.mPackageName, 0);
                str2 = String.format("%s", Integer.valueOf(packageInfo.versionCode));
                str = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException e) {
                Log.e(TAG, "Cannot find package", e);
                str = "Not Installed";
            }
            buildInfo.mVersionName = str;
            buildInfo.mVersionCode = str2;
            updatePackageStatus(buildInfo);
        }
    }

    private void updatePackageStatus(BuildInfo buildInfo) {
        boolean z = false;
        boolean z2 = false;
        for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : ((ActivityManager) Assertions.assertNotNull((ActivityManager) this.mPanelApp.mContext.getSystemService("activity"))).getRunningAppProcesses()) {
            if (((String) Assertions.assertNotNull(runningAppProcessInfo.processName)).startsWith(buildInfo.mPackageName)) {
                if (runningAppProcessInfo.importance == 100) {
                    z = true;
                    z2 = true;
                } else {
                    z = true;
                }
            }
        }
        String str = "";
        if (z) {
            str = "Running";
            if (z2) {
                str = str + " | Foreground";
            }
        }
        buildInfo.mStatus = str;
    }

    class BuildInfoAdapter extends ArrayAdapter<BuildInfo> {
        public BuildInfoAdapter(Context context) {
            super(context, R.layout.build_info_item, R.id.dogfood_build_info_app_name);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final View getView(int i, View view, ViewGroup viewGroup) {
            if (view == null) {
                view = super.getView(i, view, viewGroup);
            }
            final BuildInfo buildInfo = DogfoodBuildsTab.mBuildItems[i];
            TextView textView = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_build_info_app_name));
            TextView textView2 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_build_info_version_name));
            TextView textView3 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_build_info_version_code));
            TextView textView4 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_build_info_status));
            ImageButton imageButton = (ImageButton) Assertions.assertNotNull((ImageButton) view.findViewById(R.id.dogfood_open_tab_button));
            if (buildInfo.mMobileBuildEndpoint.isEmpty()) {
                imageButton.setVisibility(8);
            } else {
                imageButton.setVisibility(0);
                imageButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodBuildsTab$BuildInfoAdapter$mjIo9jG75-nYsB0lr06mHn64MOo
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view2) {
                        this.f$0.lambda$getView$0$DogfoodBuildsTab$BuildInfoAdapter(buildInfo, view2);
                    }
                });
            }
            textView.setText(buildInfo.mAppName);
            textView2.setText(buildInfo.mVersionName);
            textView3.setText(buildInfo.mVersionCode);
            textView4.setText(buildInfo.mStatus);
            return view;
        }

        public /* synthetic */ void lambda$getView$0$DogfoodBuildsTab$BuildInfoAdapter(BuildInfo buildInfo, View view) {
            DogfoodBuildsTab.this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER.path(), buildInfo.mMobileBuildEndpoint);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final int getCount() {
            return DogfoodBuildsTab.mBuildItems.length;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final /* bridge */ /* synthetic */ Object getItem(int i) {
            return DogfoodBuildsTab.mBuildItems[i];
        }
    }

    static class BuildInfo {
        public final String mAppName;
        public final String mMobileBuildEndpoint;
        public final String mPackageName;
        public String mVersionName = "";
        public String mVersionCode = "";
        public String mStatus = "";

        public BuildInfo(String str, String str2, String str3) {
            this.mAppName = str;
            this.mPackageName = str2;
            this.mMobileBuildEndpoint = str3;
        }
    }
}
