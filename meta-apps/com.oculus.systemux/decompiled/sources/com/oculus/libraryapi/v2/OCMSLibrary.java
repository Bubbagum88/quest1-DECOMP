package com.oculus.libraryapi.v2;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import com.facebook.debug.log.BLog;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import com.oculus.libraryapi.v2.OCMSLibrary;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: OCMSLibrary.kt */
@Metadata
/* loaded from: classes.dex */
public final class OCMSLibrary {
    private static final long BIND_TIMEOUT_SECONDS = 2;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String OCMS_BIND_ACTION = "com.oculus.ocms.libraryservice.LibraryService.BIND";

    @NotNull
    private static final String OCMS_LIBRARY_SERVICE_CLS = "com.oculus.ocms.libraryservice.LibraryService";

    @NotNull
    private static final String OCMS_PKG = "com.oculus.ocms";

    @NotNull
    public static final String TAG = "OCMSLibrary";
    private static volatile ILibraryService libraryService;
    private final int PAGE_SIZE;

    @NotNull
    private final HashSet<OCMSListener> callbacks;

    @NotNull
    private final Context context;

    @NotNull
    private LibraryFilters filters;
    private int lastIndex;

    @NotNull
    private final LibraryRegistration libraryRegistration;

    public OCMSLibrary(@NotNull Context context, @NotNull LibraryRegistration libraryRegistration) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(libraryRegistration, "libraryRegistration");
        this.context = context;
        this.libraryRegistration = libraryRegistration;
        this.callbacks = new HashSet<>();
        this.PAGE_SIZE = 15;
        this.filters = createDefaultFilters();
    }

    /* compiled from: OCMSLibrary.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @SuppressLint({"NewApi"})
        @Nullable
        public final OCMSLibrary getInstance(@NotNull Context context) throws InterruptedException, RemoteException {
            Intrinsics.checkNotNullParameter(context, "context");
            final LibraryRegistration libraryRegistration = new LibraryRegistration();
            OCMSLibrary oCMSLibrary = new OCMSLibrary(context, libraryRegistration);
            libraryRegistration.hashcode = oCMSLibrary.hashCode();
            libraryRegistration.callback = oCMSLibrary.getIPCCallback();
            if (OCMSLibrary.libraryService != null) {
                ILibraryService iLibraryService = OCMSLibrary.libraryService;
                if (iLibraryService == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                    iLibraryService = null;
                }
                iLibraryService.register(libraryRegistration);
                return oCMSLibrary;
            }
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$Companion$getInstance$serviceConnection$1
                @Override // android.content.ServiceConnection
                public void onServiceConnected(@NotNull ComponentName className, @NotNull IBinder service) throws RemoteException {
                    Intrinsics.checkNotNullParameter(className, "className");
                    Intrinsics.checkNotNullParameter(service, "service");
                    OCMSLibrary.Companion companion = OCMSLibrary.Companion;
                    ILibraryService iLibraryServiceAsInterface = ILibraryService.Stub.asInterface(service);
                    Intrinsics.checkNotNullExpressionValue(iLibraryServiceAsInterface, "asInterface(service)");
                    OCMSLibrary.libraryService = iLibraryServiceAsInterface;
                    ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                    if (iLibraryService2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("libraryService");
                        iLibraryService2 = null;
                    }
                    iLibraryService2.register(libraryRegistration);
                    BLog.w(OCMSLibrary.TAG, "onServiceConnected(): Successfully bound to LibraryService and registered!");
                    countDownLatch.countDown();
                }

                @Override // android.content.ServiceConnection
                public void onServiceDisconnected(@NotNull ComponentName className) {
                    Intrinsics.checkNotNullParameter(className, "className");
                    BLog.e(OCMSLibrary.TAG, "onServiceDisconnected(): OCMSLibrary connection to LibraryService closed and unregistered!");
                }
            };
            Intent className = new Intent(OCMSLibrary.OCMS_BIND_ACTION).setPackage(context.getPackageName()).setClassName("com.oculus.ocms", OCMSLibrary.OCMS_LIBRARY_SERVICE_CLS);
            Intrinsics.checkNotNullExpressionValue(className, "Intent(OCMS_BIND_ACTION)…OCMS_LIBRARY_SERVICE_CLS)");
            ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
            Intrinsics.checkNotNullExpressionValue(executorServiceNewSingleThreadExecutor, "newSingleThreadExecutor()");
            if (!context.getApplicationContext().bindService(className, 1, executorServiceNewSingleThreadExecutor, serviceConnection)) {
                BLog.e(OCMSLibrary.TAG, "OCMSLibrary failed to bind to LibraryService!");
                return null;
            }
            countDownLatch.await(OCMSLibrary.BIND_TIMEOUT_SECONDS, TimeUnit.SECONDS);
            return oCMSLibrary;
        }
    }

    public final void install(@NotNull List<String> packageNames) throws RemoteException {
        Intrinsics.checkNotNullParameter(packageNames, "packageNames");
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        iLibraryService.install(packageNames);
    }

    public final void cancel(@NotNull List<String> packageNames) throws RemoteException {
        Intrinsics.checkNotNullParameter(packageNames, "packageNames");
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        iLibraryService.cancel(packageNames);
    }

    public final void pause(@NotNull List<String> packageNames) throws RemoteException {
        Intrinsics.checkNotNullParameter(packageNames, "packageNames");
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        iLibraryService.pause(packageNames);
    }

    public final void resume(@NotNull List<String> packageNames) throws RemoteException {
        Intrinsics.checkNotNullParameter(packageNames, "packageNames");
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        iLibraryService.resume(packageNames);
    }

    @NotNull
    public final LibraryPackageInfoPage getNextPageApps() {
        return getPageApps(this.lastIndex + this.PAGE_SIZE);
    }

    @NotNull
    public final LibraryPackageInfoPage getPrevPageApps() {
        return getPageApps(this.lastIndex - this.PAGE_SIZE);
    }

    @NotNull
    public final LibraryPackageInfoPage getPageApps(int i, int i2, @NotNull LibraryFilters filters) throws RemoteException {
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

    public static /* synthetic */ void setFilter$default(OCMSLibrary oCMSLibrary, LibraryFilters libraryFilters, int i, Object obj) {
        if ((i & 1) != 0) {
            libraryFilters = null;
        }
        oCMSLibrary.setFilter(libraryFilters);
    }

    public final void setFilter(@Nullable LibraryFilters libraryFilters) {
        if (libraryFilters == null || !LibraryFilterHelper.Companion.isValid(libraryFilters)) {
            libraryFilters = createDefaultFilters();
        }
        this.filters = libraryFilters;
    }

    public final boolean registerToken() {
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        return iLibraryService.register(this.libraryRegistration);
    }

    public final boolean unregisterToken() {
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            Intrinsics.throwUninitializedPropertyAccessException("libraryService");
            iLibraryService = null;
        }
        return iLibraryService.unregister(this.libraryRegistration);
    }

    public final void addCallback(@NotNull OCMSListener callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.callbacks.add(callback);
        registerToken();
    }

    public final void removeCallback(@NotNull OCMSListener callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.callbacks.remove(callback);
    }

    public final void removeAllCallbacks() {
        HashSet<OCMSListener> hashSet = this.callbacks;
        hashSet.removeAll(hashSet);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Type inference failed for: r0v0, types: [com.oculus.libraryapi.v2.OCMSLibrary$getIPCCallback$1] */
    public final AnonymousClass1 getIPCCallback() {
        return new ILibraryListener.Stub() { // from class: com.oculus.libraryapi.v2.OCMSLibrary.getIPCCallback.1
            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onStatusChange(@NotNull LibraryPackageInfo packageInfo) {
                Intrinsics.checkNotNullParameter(packageInfo, "packageInfo");
                Iterator it = OCMSLibrary.this.callbacks.iterator();
                while (it.hasNext()) {
                    ((OCMSListener) it.next()).onStatusChange(packageInfo);
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onProgressChange(@NotNull LibraryPackageInfo packageInfo) {
                Intrinsics.checkNotNullParameter(packageInfo, "packageInfo");
                Iterator it = OCMSLibrary.this.callbacks.iterator();
                while (it.hasNext()) {
                    ((OCMSListener) it.next()).onProgressChange(packageInfo);
                }
            }
        };
    }

    private final LibraryFilters createDefaultFilters() {
        return LibraryFilterHelper.Companion.getDefaultFilters();
    }

    private final LibraryPackageInfoPage getPageApps(int i) throws RemoteException {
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
        libraryPackageInfoPage.libraryPackageInfoList = CollectionsKt.emptyList();
        return libraryPackageInfoPage;
    }
}
