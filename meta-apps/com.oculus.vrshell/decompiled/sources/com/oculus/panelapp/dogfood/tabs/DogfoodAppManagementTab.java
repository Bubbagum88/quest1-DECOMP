package com.oculus.panelapp.dogfood.tabs;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TableLayout;
import android.widget.TextView;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import com.oculus.libraryapi.v2.OCMSLibrary;
import com.oculus.libraryapi.v2.OCMSListener;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import java.text.DecimalFormat;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.Intrinsics;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DogfoodAppManagementTab extends LinearLayout implements DogfoodTabHost.DogfoodTab {
    static final DecimalFormat df = new DecimalFormat("0.00");
    private final int PAGE_SIZE;
    private final String PANEL_SYS_PROP;
    private ListView appPageList;
    TableLayout mAppPageView;
    private Button mAppPageViewButton;
    private Button mNextButton;
    OCMSLibrary mOcmsLibrary;
    TableLayout mOcmsStatusView;
    private Button mOcmsStatusViewButton;
    DogfoodPanelApp mPanelApp;
    private Button mPrevButton;
    TableLayout mProgressView;
    private Button mProgressViewButton;
    TableLayout mSandboxView;
    private Button mSandboxViewButton;
    PackageInfo[] packageInfos;
    final HashMap<String, PackageProgress> packageProgressMap;
    private TextView pageInfoTextView;
    private PackageInfoAdapter pinfoAdapter;
    PackageProgressAdapter progressAdapter;
    private ListView progressList;

    public DogfoodAppManagementTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.PAGE_SIZE = 15;
        this.packageInfos = new PackageInfo[15];
        this.packageProgressMap = new HashMap<>();
        this.PANEL_SYS_PROP = "persist.ocms.enable.debugpanel";
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) throws InterruptedException, RemoteException {
        Long l;
        this.mPanelApp = dogfoodPanelApp;
        long jLongValue = -1;
        if (SystemPropertiesInternal.sHiddenMembersEnabled && (l = (Long) SystemPropertiesInternal.invoke(SystemPropertiesInternal.sGetLong, "persist.ocms.enable.debugpanel", -1L)) != null) {
            jLongValue = l.longValue();
        }
        if (jLongValue != 1) {
            return;
        }
        dogfoodTabHost.addTab("appmgmtdebug", "App Mgmt Debug Panel", R.id.dogfood_app_management_tab);
        final FrameLayout frameLayout = (FrameLayout) Assertions.assertNotNull((FrameLayout) findViewById(R.id.dogfood_app_management_view_switch));
        this.mOcmsStatusView = (TableLayout) Assertions.assertNotNull((TableLayout) findViewById(R.id.dogfood_app_management_app_ocms_status_main));
        this.mAppPageView = (TableLayout) Assertions.assertNotNull((TableLayout) findViewById(R.id.dogfood_app_management_app_table));
        this.mProgressView = (TableLayout) Assertions.assertNotNull((TableLayout) findViewById(R.id.dogfood_app_management_app_progress_main));
        this.mSandboxView = (TableLayout) Assertions.assertNotNull((TableLayout) findViewById(R.id.dogfood_app_management_app_sandbox_main));
        Context context = getContext();
        Intrinsics.checkNotNullParameter(context, "context");
        final LibraryRegistration libraryRegistration = new LibraryRegistration();
        final OCMSLibrary oCMSLibrary = new OCMSLibrary(context, libraryRegistration);
        libraryRegistration.hashcode = oCMSLibrary.hashCode();
        libraryRegistration.callback = new ILibraryListener.Stub() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$getIPCCallback$1
            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void onStatusChange(LibraryPackageInfo packageInfo) {
                Intrinsics.checkNotNullParameter(packageInfo, "packageInfo");
                Iterator<T> it = oCMSLibrary.callbacks.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void onProgressChange(LibraryPackageInfo packageInfo) {
                Intrinsics.checkNotNullParameter(packageInfo, "packageInfo");
                Iterator<T> it = oCMSLibrary.callbacks.iterator();
                while (it.hasNext()) {
                    ((OCMSListener) it.next()).onProgressChange(packageInfo);
                }
            }
        };
        if (OCMSLibrary.libraryService == null) {
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$Companion$getInstance$serviceConnection$1
                @Override // android.content.ServiceConnection
                public final void onServiceDisconnected(ComponentName className) {
                    Intrinsics.checkNotNullParameter(className, "className");
                    BLog.e("OCMSLibrary", "onServiceDisconnected(): OCMSLibrary connection to LibraryService closed and unregistered!");
                }

                @Override // android.content.ServiceConnection
                public final void onServiceConnected(ComponentName className, IBinder service) throws RemoteException {
                    ILibraryService proxy;
                    Intrinsics.checkNotNullParameter(className, "className");
                    Intrinsics.checkNotNullParameter(service, "service");
                    ILibraryService iLibraryService = null;
                    if (service == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = service.queryLocalInterface("com.oculus.aidl.libraryservice.ILibraryService");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILibraryService)) {
                            proxy = (ILibraryService) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new ILibraryService.Stub.Proxy(service);
                        }
                    }
                    Intrinsics.checkNotNullExpressionValue(proxy, "asInterface(service)");
                    OCMSLibrary.libraryService = proxy;
                    if (proxy == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                    } else {
                        iLibraryService = proxy;
                    }
                    iLibraryService.register(libraryRegistration);
                    BLog.w("OCMSLibrary", "onServiceConnected(): Successfully bound to LibraryService and registered!");
                    countDownLatch.countDown();
                }
            };
            Intent className = new Intent("com.oculus.ocms.libraryservice.LibraryService.BIND").setPackage(context.getPackageName()).setClassName("com.oculus.ocms", "com.oculus.ocms.libraryservice.LibraryService");
            Intrinsics.checkNotNullExpressionValue(className, "Intent(OCMS_BIND_ACTION)…OCMS_LIBRARY_SERVICE_CLS)");
            ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
            Intrinsics.checkNotNullExpressionValue(executorServiceNewSingleThreadExecutor, "newSingleThreadExecutor()");
            if (!context.getApplicationContext().bindService(className, 1, executorServiceNewSingleThreadExecutor, serviceConnection)) {
                BLog.e("OCMSLibrary", "OCMSLibrary failed to bind to LibraryService!");
                oCMSLibrary = null;
            } else {
                countDownLatch.await(2L, TimeUnit.SECONDS);
            }
        } else {
            ILibraryService iLibraryService = OCMSLibrary.libraryService;
            if (iLibraryService == null) {
                Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                iLibraryService = null;
            }
            iLibraryService.register(libraryRegistration);
        }
        this.mOcmsLibrary = oCMSLibrary;
        initPageAppView();
        this.progressList = (ListView) Assertions.assertNotNull((ListView) findViewById(R.id.dogfood_app_management_progress_list));
        this.progressAdapter = new PackageProgressAdapter(this.mPanelApp.mContext);
        this.progressList.setAdapter((ListAdapter) this.progressAdapter);
        OCMSLibrary oCMSLibrary2 = (OCMSLibrary) Assertions.assertNotNull(this.mOcmsLibrary);
        OCMSListener callback = new OCMSListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.7
            @Override // com.oculus.libraryapi.v2.OCMSListener
            public final void onProgressChange(final LibraryPackageInfo libraryPackageInfo) {
                DogfoodAppManagementTab.this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.7.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        DogfoodAppManagementTab dogfoodAppManagementTab = DogfoodAppManagementTab.this;
                        LibraryPackageInfo libraryPackageInfo2 = libraryPackageInfo;
                        dogfoodAppManagementTab.packageProgressMap.putIfAbsent(libraryPackageInfo2.packageName, new PackageProgress(libraryPackageInfo2.packageName, Long.valueOf(libraryPackageInfo2.downloadedSizeBytes), Long.valueOf(libraryPackageInfo2.totalSizeBytes), libraryPackageInfo2.status.toString()));
                        PackageProgress packageProgress = (PackageProgress) Assertions.assertNotNull(dogfoodAppManagementTab.packageProgressMap.get(libraryPackageInfo2.packageName));
                        String str = libraryPackageInfo2.packageName;
                        Long lValueOf = Long.valueOf(libraryPackageInfo2.downloadedSizeBytes);
                        Long lValueOf2 = Long.valueOf(libraryPackageInfo2.totalSizeBytes);
                        String string = libraryPackageInfo2.status.toString();
                        packageProgress.packageName = str;
                        packageProgress.downloadedBytes = lValueOf.longValue();
                        packageProgress.totalBytes = lValueOf2.longValue();
                        packageProgress.status = string;
                        Assertions.assertNotNull(dogfoodAppManagementTab.progressAdapter);
                        dogfoodAppManagementTab.progressAdapter.notifyDataSetChanged();
                    }
                });
            }
        };
        Intrinsics.checkNotNullParameter(callback, "callback");
        oCMSLibrary2.callbacks.add(callback);
        ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
        if (iLibraryService2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService2 = null;
        }
        iLibraryService2.register(oCMSLibrary2.libraryRegistration);
        ((Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_app_management_progress_clear))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodAppManagementTab.this.packageProgressMap.clear();
                DogfoodAppManagementTab.this.progressAdapter.notifyDataSetChanged();
            }
        });
        frameLayout.removeAllViews();
        frameLayout.addView(this.mOcmsStatusView);
        this.mOcmsStatusViewButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_set_ocms_status_view));
        this.mOcmsStatusViewButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                frameLayout.removeAllViews();
                frameLayout.addView(DogfoodAppManagementTab.this.mOcmsStatusView);
            }
        });
        this.mAppPageViewButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_set_app_page_view));
        this.mAppPageViewButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                frameLayout.removeAllViews();
                frameLayout.addView(DogfoodAppManagementTab.this.mAppPageView);
            }
        });
        this.mProgressViewButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_set_progress_view));
        this.mProgressViewButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                frameLayout.removeAllViews();
                frameLayout.addView(DogfoodAppManagementTab.this.mProgressView);
            }
        });
        this.mSandboxViewButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_set_sandbox_view));
        this.mSandboxViewButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                frameLayout.removeAllViews();
                frameLayout.addView(DogfoodAppManagementTab.this.mSandboxView);
            }
        });
    }

    private void initPageAppView() {
        this.appPageList = (ListView) Assertions.assertNotNull((ListView) findViewById(R.id.dogfood_app_management_app_list));
        this.pinfoAdapter = new PackageInfoAdapter(this.mPanelApp.mContext);
        this.appPageList.setAdapter((ListAdapter) this.pinfoAdapter);
        Assertions.assertNotNull(this.mAppPageView);
        this.pageInfoTextView = (TextView) Assertions.assertNotNull((TextView) this.mAppPageView.findViewById(R.id.dogfood_app_management_page_info));
        int i = 0;
        while (true) {
            PackageInfo[] packageInfoArr = this.packageInfos;
            if (i < packageInfoArr.length) {
                packageInfoArr[i] = new PackageInfo("", "", "");
                i++;
            } else {
                ((OCMSLibrary) Assertions.assertNotNull(this.mOcmsLibrary)).getNextPageApps();
                updatePackageInfo(((OCMSLibrary) Assertions.assertNotNull(this.mOcmsLibrary)).getPrevPageApps());
                this.mPrevButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_prev_page_app));
                this.mPrevButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.5
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        DogfoodAppManagementTab.this.updatePackageInfo(((OCMSLibrary) Assertions.assertNotNull(DogfoodAppManagementTab.this.mOcmsLibrary)).getPrevPageApps());
                    }
                });
                this.mNextButton = (Button) Assertions.assertNotNull(findViewById(R.id.dogfood_app_management_next_page_app));
                this.mNextButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.6
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        DogfoodAppManagementTab.this.updatePackageInfo(((OCMSLibrary) Assertions.assertNotNull(DogfoodAppManagementTab.this.mOcmsLibrary)).getNextPageApps());
                    }
                });
                return;
            }
        }
    }

    void updatePackageInfo(LibraryPackageInfoPage libraryPackageInfoPage) {
        Assertions.assertNotNull(this.pageInfoTextView);
        this.pageInfoTextView.setText("Current Index: " + libraryPackageInfoPage.lastIndex);
        for (int i = 0; i < this.packageInfos.length; i++) {
            if (i < libraryPackageInfoPage.size) {
                LibraryPackageInfo libraryPackageInfo = libraryPackageInfoPage.libraryPackageInfoList.get(i);
                this.packageInfos[i].setPackageInfo(libraryPackageInfo.displayName, String.valueOf(libraryPackageInfo.installedVersionCode), libraryPackageInfo.status.toString());
            } else {
                this.packageInfos[i].setPackageInfo("", "", "");
            }
        }
        Assertions.assertNotNull(this.pinfoAdapter);
        this.pinfoAdapter.notifyDataSetChanged();
    }

    class PackageInfoAdapter extends ArrayAdapter<PackageInfo> {
        public PackageInfoAdapter(Context context) {
            super(context, R.layout.package_info_item, R.id.dogfood_app_management_app_package_name);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final int getCount() {
            return DogfoodAppManagementTab.this.packageInfos.length;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final View getView(int i, View view, ViewGroup viewGroup) {
            if (view == null) {
                view = super.getView(i, view, viewGroup);
            }
            PackageInfo packageInfo = DogfoodAppManagementTab.this.packageInfos[i];
            TextView textView = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_app_package_name));
            TextView textView2 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_app_installed_package_version));
            TextView textView3 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_app_status));
            textView.setText(packageInfo.displayName);
            textView2.setText(packageInfo.versionCode);
            textView3.setText(packageInfo.status);
            return view;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final /* bridge */ /* synthetic */ Object getItem(int i) {
            return DogfoodAppManagementTab.this.packageInfos[i];
        }
    }

    class PackageProgressAdapter extends ArrayAdapter<PackageProgress> {
        public PackageProgressAdapter(Context context) {
            super(context, R.layout.progress_info_item, R.id.dogfood_app_management_progress_package_name);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final int getCount() {
            return DogfoodAppManagementTab.this.packageProgressMap.size();
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final View getView(int i, View view, ViewGroup viewGroup) {
            if (view == null) {
                view = super.getView(i, view, viewGroup);
            }
            final PackageProgress packageProgress = (PackageProgress) Assertions.assertNotNull(DogfoodAppManagementTab.this.packageProgressMap.get((String) DogfoodAppManagementTab.this.packageProgressMap.keySet().toArray()[i]));
            TextView textView = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_progress_package_name));
            TextView textView2 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_progress_status));
            TextView textView3 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_app_management_progress_bytes));
            Button button = (Button) Assertions.assertNotNull((Button) view.findViewById(R.id.dogfood_app_management_progress_pause));
            Button button2 = (Button) Assertions.assertNotNull((Button) view.findViewById(R.id.dogfood_app_management_progress_cancel));
            Button button3 = (Button) Assertions.assertNotNull((Button) view.findViewById(R.id.dogfood_app_management_progress_resume));
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.PackageProgressAdapter.1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) throws RemoteException {
                    Assertions.assertNotNull(DogfoodAppManagementTab.this.mOcmsLibrary);
                    List<String> packageNames = Collections.singletonList(packageProgress.packageName);
                    Intrinsics.checkNotNullParameter(packageNames, "packageNames");
                    ILibraryService iLibraryService = OCMSLibrary.libraryService;
                    if (iLibraryService == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService = null;
                    }
                    iLibraryService.pause(packageNames);
                }
            });
            button2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.PackageProgressAdapter.2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) throws RemoteException {
                    Assertions.assertNotNull(DogfoodAppManagementTab.this.mOcmsLibrary);
                    List<String> packageNames = Collections.singletonList(packageProgress.packageName);
                    Intrinsics.checkNotNullParameter(packageNames, "packageNames");
                    ILibraryService iLibraryService = OCMSLibrary.libraryService;
                    if (iLibraryService == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService = null;
                    }
                    iLibraryService.cancel(packageNames);
                }
            });
            button3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAppManagementTab.PackageProgressAdapter.3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) throws RemoteException {
                    Assertions.assertNotNull(DogfoodAppManagementTab.this.mOcmsLibrary);
                    List<String> packageNames = Collections.singletonList(packageProgress.packageName);
                    Intrinsics.checkNotNullParameter(packageNames, "packageNames");
                    ILibraryService iLibraryService = OCMSLibrary.libraryService;
                    if (iLibraryService == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService = null;
                    }
                    iLibraryService.resume(packageNames);
                }
            });
            textView.setText(packageProgress.packageName);
            textView2.setText(packageProgress.status);
            DecimalFormat decimalFormat = DogfoodAppManagementTab.df;
            double d = packageProgress.downloadedBytes;
            Double.isNaN(d);
            String str = decimalFormat.format(d * 1.0E-6d);
            DecimalFormat decimalFormat2 = DogfoodAppManagementTab.df;
            double d2 = packageProgress.totalBytes;
            Double.isNaN(d2);
            textView3.setText(String.format("%s/%s MB", str, decimalFormat2.format(d2 * 1.0E-6d)));
            return view;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final /* bridge */ /* synthetic */ Object getItem(int i) {
            return DogfoodAppManagementTab.this.packageProgressMap.get((String) DogfoodAppManagementTab.this.packageProgressMap.keySet().toArray()[i]);
        }
    }

    static class PackageInfo {
        public String displayName;
        public String status;
        public String versionCode;

        public PackageInfo(String str, String str2, String str3) {
            this.versionCode = "";
            this.status = "";
            this.displayName = str;
            this.versionCode = str2;
            this.status = str3;
        }

        public final void setPackageInfo(String str, String str2, String str3) {
            this.displayName = str;
            this.versionCode = str2;
            this.status = str3;
        }
    }

    static class PackageProgress {
        public long downloadedBytes;
        public String packageName;
        public String status;
        public long totalBytes;

        public PackageProgress(String str, Long l, Long l2, String str2) {
            this.packageName = str;
            this.downloadedBytes = l.longValue();
            this.totalBytes = l2.longValue();
            this.status = str2;
        }
    }
}
