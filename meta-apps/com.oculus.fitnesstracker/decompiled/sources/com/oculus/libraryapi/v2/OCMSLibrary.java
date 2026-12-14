package com.oculus.libraryapi.v2;

import X.C0H2;
import X.C0U5;
import X.C0U6;
import X.C0yZ;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class OCMSLibrary {
    public static final long BIND_TIMEOUT_SECONDS = 2;
    public static final Companion Companion = new Companion();
    public static final String OCMS_BIND_ACTION = "com.oculus.ocms.libraryservice.LibraryService.BIND";
    public static final String OCMS_LIBRARY_SERVICE_CLS = "com.oculus.ocms.libraryservice.LibraryService";
    public static final String OCMS_PKG = "com.oculus.ocms";
    public static final String TAG = "OCMSLibrary";
    public static volatile ILibraryService libraryService;
    public final int PAGE_SIZE;
    public final Context context;
    public LibraryFilters filters;
    public boolean isRegistered;
    public int lastIndex;
    public final LibraryRegistration libraryRegistration;

    public OCMSLibrary(Context context, LibraryRegistration libraryRegistration) {
        C0U5.A04(context, 1);
        C0U5.A04(libraryRegistration, 2);
        this.context = context;
        this.libraryRegistration = libraryRegistration;
        this.PAGE_SIZE = 15;
        this.filters = LibraryFilterHelper.Companion.getDefaultFilters();
        this.isRegistered = true;
    }

    public final LibraryPackageInfoPage getPageApps(int i, int i2, LibraryFilters libraryFilters) {
        C0U5.A04(libraryFilters, 2);
        if (!LibraryFilterHelper.Companion.isValid(libraryFilters)) {
            return getEmptyPage();
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C0U5.A07("libraryService");
            throw null;
        }
        LibraryPackageInfoPage packageInfoPage = iLibraryService.getPackageInfoPage(i, i2, libraryFilters);
        C0U5.A01(packageInfoPage);
        return packageInfoPage;
    }

    public final void registerCallback(ILibraryListener iLibraryListener) {
        C0U5.A04(iLibraryListener, 0);
        this.libraryRegistration.callback = iLibraryListener;
        if (this.isRegistered) {
            return;
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C0U5.A07("libraryService");
            throw null;
        }
        iLibraryService.register(this.libraryRegistration);
        this.isRegistered = true;
    }

    private final LibraryFilters createDefaultFilters() {
        return LibraryFilterHelper.Companion.getDefaultFilters();
    }

    private final LibraryPackageInfoPage getEmptyPage() {
        LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
        libraryPackageInfoPage.lastIndex = -1;
        libraryPackageInfoPage.size = 0;
        libraryPackageInfoPage.isLastPage = true;
        libraryPackageInfoPage.libraryPackageInfoList = C0yZ.A00;
        return libraryPackageInfoPage;
    }

    public static /* synthetic */ void setFilter$default(OCMSLibrary oCMSLibrary, LibraryFilters libraryFilters, int i, Object obj) {
        if ((i & 1) != 0) {
            libraryFilters = null;
        }
        oCMSLibrary.setFilter(libraryFilters);
    }

    public final LibraryPackageInfoPage getNextPageApps() {
        return getPageApps(this.lastIndex + this.PAGE_SIZE);
    }

    public final LibraryPackageInfoPage getPrevPageApps() {
        return getPageApps(this.lastIndex - this.PAGE_SIZE);
    }

    public final void setFilter(LibraryFilters libraryFilters) {
        if (libraryFilters == null || !LibraryFilterHelper.Companion.isValid(libraryFilters)) {
            libraryFilters = LibraryFilterHelper.Companion.getDefaultFilters();
        }
        this.filters = libraryFilters;
    }

    public final void unregisterCallback() {
        this.libraryRegistration.callback = null;
        if (this.isRegistered) {
            ILibraryService iLibraryService = libraryService;
            if (iLibraryService == null) {
                C0U5.A07("libraryService");
                throw null;
            }
            iLibraryService.unregister(this.libraryRegistration);
            this.isRegistered = false;
        }
    }

    public final class Companion {
        public final OCMSLibrary getInstance(Context context) {
            C0U5.A04(context, 0);
            final LibraryRegistration libraryRegistration = new LibraryRegistration();
            if (OCMSLibrary.libraryService != null) {
                ILibraryService iLibraryService = OCMSLibrary.libraryService;
                if (iLibraryService == null) {
                    C0U5.A07("libraryService");
                    throw null;
                }
                iLibraryService.register(libraryRegistration);
                return new OCMSLibrary(context, libraryRegistration);
            }
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$Companion$getInstance$serviceConnection$1
                @Override // android.content.ServiceConnection
                public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                    C0U5.A04(iBinder, 1);
                    ILibraryService asInterface = ILibraryService.Stub.asInterface(iBinder);
                    C0U5.A01(asInterface);
                    OCMSLibrary.libraryService = asInterface;
                    ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                    if (iLibraryService2 == null) {
                        C0U5.A07("libraryService");
                        throw null;
                    }
                    iLibraryService2.register(LibraryRegistration.this);
                    C0H2.A02(OCMSLibrary.TAG, "onServiceConnected(): Successfully bound to LibraryService and registered!");
                    countDownLatch.countDown();
                }

                @Override // android.content.ServiceConnection
                public void onServiceDisconnected(ComponentName componentName) {
                    C0H2.A01(OCMSLibrary.TAG, "onServiceDisconnected(): OCMSLibrary connection to LibraryService closed and unregistered!");
                    ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                    if (iLibraryService2 == null) {
                        C0U5.A07("libraryService");
                        throw null;
                    }
                    iLibraryService2.unregister(LibraryRegistration.this);
                }
            };
            Intent className = new Intent(OCMSLibrary.OCMS_BIND_ACTION).setPackage("com.oculus.ocms").setClassName("com.oculus.ocms", OCMSLibrary.OCMS_LIBRARY_SERVICE_CLS);
            C0U5.A01(className);
            ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
            C0U5.A01(newSingleThreadExecutor);
            if (context.getApplicationContext().bindService(className, 1, newSingleThreadExecutor, serviceConnection)) {
                countDownLatch.await(2L, TimeUnit.SECONDS);
                return new OCMSLibrary(context, libraryRegistration);
            }
            C0H2.A01(OCMSLibrary.TAG, "OCMSLibrary failed to bind to LibraryService!");
            return null;
        }

        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }

    private final LibraryPackageInfoPage getPageApps(int i) {
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C0U5.A07("libraryService");
        } else {
            LibraryPackageInfoPage packageInfoPage = iLibraryService.getPackageInfoPage(i, this.PAGE_SIZE, this.filters);
            if (packageInfoPage.libraryPackageInfoList == null) {
                C0U5.A06("INSTANCE_FIELD");
            } else {
                if (!r0.isEmpty()) {
                    this.lastIndex = packageInfoPage.lastIndex;
                }
                return packageInfoPage;
            }
        }
        throw null;
    }
}
