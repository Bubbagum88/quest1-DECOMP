package com.oculus.libraryapi.v2;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.facebook.debug.log.BLog;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import com.oculus.libraryapi.v2.OCMSLibrary;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import kotlin.collections.EmptyList;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: OCMSLibrary.kt */
/* loaded from: classes.dex */
public final class OCMSLibrary {
    private static final long BIND_TIMEOUT_SECONDS = 2;
    public static final Companion Companion = new Companion(null);
    private static final String OCMS_BIND_ACTION = "com.oculus.ocms.libraryservice.LibraryService.BIND";
    private static final String OCMS_LIBRARY_SERVICE_CLS = "com.oculus.ocms.libraryservice.LibraryService";
    private static final String OCMS_PKG = "com.oculus.ocms";
    public static final String TAG = "OCMSLibrary";
    private static volatile ILibraryService libraryService;
    private final int PAGE_SIZE;
    private final Context context;
    private LibraryFilters filters;
    private boolean isRegistered;
    private int lastIndex;
    private final LibraryRegistration libraryRegistration;

    public OCMSLibrary(Context context, LibraryRegistration libraryRegistration) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(libraryRegistration, "libraryRegistration");
        this.context = context;
        this.libraryRegistration = libraryRegistration;
        this.PAGE_SIZE = 15;
        this.filters = createDefaultFilters();
        this.isRegistered = true;
    }

    /* compiled from: OCMSLibrary.kt */
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @SuppressLint({"NewApi"})
        public final OCMSLibrary getInstance(Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            final LibraryRegistration libraryRegistration = new LibraryRegistration();
            ILibraryService iLibraryService = null;
            if (OCMSLibrary.libraryService != null) {
                ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                if (iLibraryService2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                } else {
                    iLibraryService = iLibraryService2;
                }
                iLibraryService.register(libraryRegistration);
                return new OCMSLibrary(context, libraryRegistration);
            }
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$Companion$getInstance$serviceConnection$1
                @Override // android.content.ServiceConnection
                public final void onServiceConnected(ComponentName className, IBinder service) {
                    Intrinsics.checkNotNullParameter(className, "className");
                    Intrinsics.checkNotNullParameter(service, "service");
                    OCMSLibrary.Companion companion = OCMSLibrary.Companion;
                    ILibraryService asInterface = ILibraryService.Stub.asInterface(service);
                    Intrinsics.checkNotNullExpressionValue(asInterface, "asInterface(service)");
                    OCMSLibrary.libraryService = asInterface;
                    ILibraryService iLibraryService3 = OCMSLibrary.libraryService;
                    if (iLibraryService3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService3 = null;
                    }
                    iLibraryService3.register(LibraryRegistration.this);
                    BLog.w(OCMSLibrary.TAG, "onServiceConnected(): Successfully bound to LibraryService and registered!");
                    countDownLatch.countDown();
                }

                @Override // android.content.ServiceConnection
                public final void onServiceDisconnected(ComponentName className) {
                    Intrinsics.checkNotNullParameter(className, "className");
                    BLog.e(OCMSLibrary.TAG, "onServiceDisconnected(): OCMSLibrary connection to LibraryService closed and unregistered!");
                    ILibraryService iLibraryService3 = OCMSLibrary.libraryService;
                    if (iLibraryService3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService3 = null;
                    }
                    iLibraryService3.unregister(LibraryRegistration.this);
                }
            };
            Intent className = new Intent(OCMSLibrary.OCMS_BIND_ACTION).setPackage("com.oculus.ocms").setClassName("com.oculus.ocms", OCMSLibrary.OCMS_LIBRARY_SERVICE_CLS);
            Intrinsics.checkNotNullExpressionValue(className, "Intent(OCMS_BIND_ACTION)…OCMS_LIBRARY_SERVICE_CLS)");
            ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
            Intrinsics.checkNotNullExpressionValue(newSingleThreadExecutor, "newSingleThreadExecutor()");
            if (!context.getApplicationContext().bindService(className, 1, newSingleThreadExecutor, serviceConnection)) {
                BLog.e(OCMSLibrary.TAG, "OCMSLibrary failed to bind to LibraryService!");
                return null;
            }
            countDownLatch.await(OCMSLibrary.BIND_TIMEOUT_SECONDS, TimeUnit.SECONDS);
            return new OCMSLibrary(context, libraryRegistration);
        }
    }

    public final LibraryPackageInfoPage getNextPageApps() {
        return getPageApps(this.lastIndex + this.PAGE_SIZE);
    }

    public final LibraryPackageInfoPage getPrevPageApps() {
        return getPageApps(this.lastIndex - this.PAGE_SIZE);
    }

    public final LibraryPackageInfoPage getPageApps(int i, int i2, LibraryFilters filters) {
        Intrinsics.checkNotNullParameter(filters, "filters");
        if (!LibraryFilterHelper.Companion.isValid(filters)) {
            return getEmptyPage();
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        LibraryPackageInfoPage packageInfoPage = iLibraryService.getPackageInfoPage(i, i2, filters);
        Intrinsics.checkNotNullExpressionValue(packageInfoPage, "libraryService.getPackag…Index, pageSize, filters)");
        return packageInfoPage;
    }

    public final void registerCallback(ILibraryListener callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.libraryRegistration.callback = callback;
        if (this.isRegistered) {
            return;
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        iLibraryService.register(this.libraryRegistration);
        this.isRegistered = true;
    }

    public final void unregisterCallback() {
        ILibraryService iLibraryService = null;
        this.libraryRegistration.callback = null;
        if (this.isRegistered) {
            ILibraryService iLibraryService2 = libraryService;
            if (iLibraryService2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            } else {
                iLibraryService = iLibraryService2;
            }
            iLibraryService.unregister(this.libraryRegistration);
            this.isRegistered = false;
        }
    }

    public static /* synthetic */ void setFilter$default(OCMSLibrary oCMSLibrary, LibraryFilters libraryFilters, int i, Object obj) {
        if ((i & 1) != 0) {
            libraryFilters = null;
        }
        oCMSLibrary.setFilter(libraryFilters);
    }

    public final void setFilter(LibraryFilters libraryFilters) {
        if (libraryFilters == null || !LibraryFilterHelper.Companion.isValid(libraryFilters)) {
            libraryFilters = createDefaultFilters();
        }
        this.filters = libraryFilters;
    }

    private final LibraryFilters createDefaultFilters() {
        return LibraryFilterHelper.Companion.getDefaultFilters();
    }

    private final LibraryPackageInfoPage getPageApps(int i) {
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        LibraryPackageInfoPage page = iLibraryService.getPackageInfoPage(i, this.PAGE_SIZE, this.filters);
        Intrinsics.checkNotNullExpressionValue(page.libraryPackageInfoList, "page.libraryPackageInfoList");
        if (!r0.isEmpty()) {
            this.lastIndex = page.lastIndex;
        }
        Intrinsics.checkNotNullExpressionValue(page, "page");
        return page;
    }

    private final LibraryPackageInfoPage getEmptyPage() {
        LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
        libraryPackageInfoPage.lastIndex = -1;
        libraryPackageInfoPage.size = 0;
        libraryPackageInfoPage.isLastPage = true;
        libraryPackageInfoPage.libraryPackageInfoList = EmptyList.INSTANCE;
        return libraryPackageInfoPage;
    }
}
