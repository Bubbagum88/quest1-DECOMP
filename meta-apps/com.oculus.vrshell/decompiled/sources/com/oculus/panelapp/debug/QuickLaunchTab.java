package com.oculus.panelapp.debug;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.FrameLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import com.oculus.common.packageutils.PackageHelpers;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class QuickLaunchTab extends FrameLayout implements DebugTabHost.DebugTab {
    QuickLaunchAdapter mAdapter;
    ShellDebugPanelApp mPanelApp;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public QuickLaunchTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        this.mPanelApp = shellDebugPanelApp;
        debugTabHost.addTab("launch", "Launch", R.id.debug_tab_quick_launch);
        ListView listView = (ListView) findViewById(R.id.quick_launch_list);
        this.mAdapter = new QuickLaunchAdapter(getContext());
        QuickLaunchAdapter quickLaunchAdapter = this.mAdapter;
        PackageManager packageManager = quickLaunchAdapter.getContext().getPackageManager();
        quickLaunchAdapter.mItems.clear();
        for (SystemUXRoute systemUXRoute : SystemUXRoute.values()) {
            quickLaunchAdapter.mItems.add(new QuickSystemUX(systemUXRoute.path()));
        }
        List<ApplicationInfo> installedApplications = packageManager.getInstalledApplications(128);
        int size = installedApplications.size();
        for (int i = 0; i < size; i++) {
            ApplicationInfo applicationInfo = installedApplications.get(i);
            if (PackageHelpers.hasLegacyVrAppMetaData(applicationInfo) || PackageHelpers.hasOpenXRAppCategories(packageManager, applicationInfo.packageName, null)) {
                quickLaunchAdapter.mItems.add(new QuickApp(applicationInfo.loadLabel(packageManager).toString(), applicationInfo.packageName));
            }
            String str = applicationInfo.packageName;
            Intent intent = new Intent("com.oculus.vrshell.SHELL_MAIN");
            intent.setPackage(str);
            List<ResolveInfo> listQueryIntentServices = packageManager.queryIntentServices(intent, 64);
            if (listQueryIntentServices != null) {
                Iterator<ResolveInfo> it = listQueryIntentServices.iterator();
                while (it.hasNext()) {
                    quickLaunchAdapter.mItems.add(new QuickPanel(applicationInfo.loadLabel(packageManager).toString(), applicationInfo.packageName, it.next().serviceInfo.name));
                }
            }
        }
        Collections.sort(quickLaunchAdapter.mItems);
        quickLaunchAdapter.notifyDataSetChanged();
        listView.setAdapter((ListAdapter) this.mAdapter);
    }

    static abstract class QuickListItem implements Comparable<QuickListItem> {
        final String mLabel;

        abstract String getLaunchString();

        public QuickListItem(String str) {
            this.mLabel = str;
        }

        final String getLabel() {
            return this.mLabel;
        }
    }

    static class QuickApp extends QuickListItem {
        private final String mPackageName;

        @Override // java.lang.Comparable
        public /* bridge */ /* synthetic */ int compareTo(QuickListItem quickListItem) {
            QuickListItem quickListItem2 = quickListItem;
            if (quickListItem2.getClass() == getClass()) {
                return getLabel().toLowerCase().compareTo(quickListItem2.getLabel().toLowerCase());
            }
            return -1;
        }

        public QuickApp(String str, String str2) {
            super(String.format("%s (%s)", str, str2));
            this.mPackageName = str2;
        }

        @Override // com.oculus.panelapp.debug.QuickLaunchTab.QuickListItem
        public final String getLaunchString() {
            return this.mPackageName;
        }
    }

    static class QuickPanel extends QuickListItem {
        private final String mComponentName;
        private final String mPackageName;

        @Override // java.lang.Comparable
        public /* bridge */ /* synthetic */ int compareTo(QuickListItem quickListItem) {
            QuickListItem quickListItem2 = quickListItem;
            if (quickListItem2.getClass() == getClass()) {
                return getLabel().toLowerCase().compareTo(quickListItem2.getLabel().toLowerCase());
            }
            return quickListItem2.getClass() == QuickApp.class ? 1 : -1;
        }

        public QuickPanel(String str, String str2, String str3) {
            super(String.format("%s (/%s)", str, str3));
            this.mPackageName = str2;
            this.mComponentName = str3;
        }

        @Override // com.oculus.panelapp.debug.QuickLaunchTab.QuickListItem
        public final String getLaunchString() {
            return this.mPackageName + "/" + this.mComponentName;
        }
    }

    static class QuickSystemUX extends QuickListItem {
        private final String mUri;

        @Override // java.lang.Comparable
        public /* bridge */ /* synthetic */ int compareTo(QuickListItem quickListItem) {
            QuickListItem quickListItem2 = quickListItem;
            if (quickListItem2.getClass() == getClass()) {
                return getLabel().toLowerCase().compareTo(quickListItem2.getLabel().toLowerCase());
            }
            return (quickListItem2.getClass() == QuickApp.class || quickListItem2.getClass() == QuickPanel.class) ? 1 : -1;
        }

        public QuickSystemUX(String str) {
            super(str);
            this.mUri = str;
        }

        @Override // com.oculus.panelapp.debug.QuickLaunchTab.QuickListItem
        public final String getLaunchString() {
            return this.mUri;
        }
    }

    class QuickLaunchAdapter extends ArrayAdapter<String> {
        final List<QuickListItem> mItems;

        public QuickLaunchAdapter(Context context) {
            super(context, R.layout.quick_launch_item, R.id.item_app_name);
            this.mItems = new ArrayList();
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final int getCount() {
            return this.mItems.size();
        }

        QuickListItem getQuickListItem(int i) {
            return this.mItems.get(i);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final View getView(final int i, View view, ViewGroup viewGroup) {
            if (view == null) {
                view = super.getView(i, view, viewGroup);
            }
            QuickListItem quickListItem = getQuickListItem(i);
            TextView textView = (TextView) view.findViewById(R.id.item_app_header);
            TextView textView2 = (TextView) view.findViewById(R.id.item_app_name);
            boolean z = true;
            if (i != 0 || getCount() <= 0) {
                if (getQuickListItem(i - 1).getClass() == getQuickListItem(i).getClass()) {
                    z = false;
                }
            }
            if (z) {
                textView.setVisibility(0);
                Class<?> cls = getQuickListItem(i).getClass();
                if (cls == QuickApp.class) {
                    textView.setText("VR Packages");
                } else if (cls == QuickPanel.class) {
                    textView.setText("VrShell Panel Services");
                } else if (cls == QuickSystemUX.class) {
                    textView.setText("System UX");
                } else {
                    textView.setText("Unexpected content type: " + cls.getSimpleName());
                }
            } else {
                textView.setVisibility(8);
            }
            textView2.setText(quickListItem.mLabel);
            textView2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.QuickLaunchTab.QuickLaunchAdapter.1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) {
                    QuickLaunchTab.this.mPanelApp.getCommandChannel().launch(QuickLaunchTab.this.mAdapter.getQuickListItem(i).getLaunchString(), null, false);
                }
            });
            return view;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final /* bridge */ /* synthetic */ Object getItem(int i) {
            return this.mItems.get(i).mLabel;
        }
    }
}
