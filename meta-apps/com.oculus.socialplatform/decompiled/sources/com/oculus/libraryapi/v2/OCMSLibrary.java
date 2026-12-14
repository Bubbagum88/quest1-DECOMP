package com.oculus.libraryapi.v2;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import kotlin.C07961lJ;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \u001e2\u00020\u0001:\u0001\u001eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000e\u001a\u00020\nH\u0002J\b\u0010\u000f\u001a\u00020\u0010H\u0002J\u0006\u0010\u0011\u001a\u00020\u0010J\u0010\u0010\u0012\u001a\u00020\u00102\u0006\u0010\u0013\u001a\u00020\bH\u0002J\u001e\u0010\u0012\u001a\u00020\u00102\u0006\u0010\u0014\u001a\u00020\b2\u0006\u0010\u0015\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nJ\u0006\u0010\u0016\u001a\u00020\u0010J\u000e\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001aJ\u0012\u0010\u001b\u001a\u00020\u00182\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\nJ\u0006\u0010\u001d\u001a\u00020\u0018R\u000e\u0010\u0007\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/libraryapi/v2/OCMSLibrary;", "", "context", "Landroid/content/Context;", "libraryRegistration", "Lcom/oculus/aidl/libraryservice/LibraryRegistration;", "(Landroid/content/Context;Lcom/oculus/aidl/libraryservice/LibraryRegistration;)V", "PAGE_SIZE", "", "filters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "isRegistered", "", "lastIndex", "createDefaultFilters", "getEmptyPage", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfoPage;", "getNextPageApps", "getPageApps", "fromIndex", "startIndex", "pageSize", "getPrevPageApps", "registerCallback", "", "callback", "Lcom/oculus/aidl/libraryservice/ILibraryListener;", "setFilter", "newFilters", "unregisterCallback", "Companion", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCMSLibrary {
    public static final long BIND_TIMEOUT_SECONDS = 2;

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String OCMS_BIND_ACTION = "com.oculus.ocms.libraryservice.LibraryService.BIND";

    @NotNull
    public static final String OCMS_LIBRARY_SERVICE_CLS = "com.oculus.ocms.libraryservice.LibraryService";

    @NotNull
    public static final String OCMS_PKG = "com.oculus.ocms";

    @NotNull
    public static final String TAG = "OCMSLibrary";
    public static volatile ILibraryService libraryService;
    public final int PAGE_SIZE;

    @NotNull
    public final Context context;

    @NotNull
    public LibraryFilters filters;
    public boolean isRegistered;
    public int lastIndex;

    @NotNull
    public final LibraryRegistration libraryRegistration;

    public OCMSLibrary(@NotNull Context context, @NotNull LibraryRegistration libraryRegistration) {
        C2PO.A0L(context, 1, libraryRegistration);
        this.context = context;
        this.libraryRegistration = libraryRegistration;
        this.PAGE_SIZE = 15;
        this.filters = LibraryFilterHelper.INSTANCE.getDefaultFilters();
        this.isRegistered = true;
    }

    @NotNull
    public final LibraryPackageInfoPage getPageApps(int startIndex, int pageSize, @NotNull LibraryFilters filters) {
        C2PO.A0K(filters, 2);
        if (!LibraryFilterHelper.INSTANCE.isValid(filters)) {
            return getEmptyPage();
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C2PO.A0U("libraryService");
            throw null;
        }
        LibraryPackageInfoPage packageInfoPage = iLibraryService.getPackageInfoPage(startIndex, pageSize, filters);
        C2PO.A0E(packageInfoPage);
        return packageInfoPage;
    }

    public final void registerCallback(@NotNull ILibraryListener callback) {
        C2PO.A0K(callback, 0);
        this.libraryRegistration.callback = callback;
        if (this.isRegistered) {
            return;
        }
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C2PO.A0U("libraryService");
            throw null;
        }
        iLibraryService.register(this.libraryRegistration);
        this.isRegistered = true;
    }

    @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0012\u0010\f\u001a\u0004\u0018\u00010\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/libraryapi/v2/OCMSLibrary$Companion;", "", "()V", "BIND_TIMEOUT_SECONDS", "", "OCMS_BIND_ACTION", "", "OCMS_LIBRARY_SERVICE_CLS", "OCMS_PKG", "TAG", "libraryService", "Lcom/oculus/aidl/libraryservice/ILibraryService;", "getInstance", "Lcom/oculus/libraryapi/v2/OCMSLibrary;", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @SuppressLint({"NewApi"})
        @Nullable
        public final OCMSLibrary getInstance(@NotNull Context context) {
            C2PO.A0K(context, 0);
            final LibraryRegistration libraryRegistration = new LibraryRegistration();
            if (OCMSLibrary.libraryService != null) {
                ILibraryService iLibraryService = OCMSLibrary.libraryService;
                if (iLibraryService == null) {
                    C2PO.A0U("libraryService");
                    throw null;
                }
                iLibraryService.register(libraryRegistration);
                return new OCMSLibrary(context, libraryRegistration);
            }
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.libraryapi.v2.OCMSLibrary$Companion$getInstance$serviceConnection$1
                @Override // android.content.ServiceConnection
                public void onServiceConnected(@NotNull ComponentName className, @NotNull IBinder service) {
                    C2PO.A0K(service, 1);
                    ILibraryService asInterface = ILibraryService.Stub.asInterface(service);
                    C2PO.A0E(asInterface);
                    OCMSLibrary.libraryService = asInterface;
                    ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                    if (iLibraryService2 == null) {
                        C2PO.A0U("libraryService");
                        throw null;
                    }
                    iLibraryService2.register(LibraryRegistration.this);
                    C0P1.A02(OCMSLibrary.TAG, "onServiceConnected(): Successfully bound to LibraryService and registered!");
                    countDownLatch.countDown();
                }

                @Override // android.content.ServiceConnection
                public void onServiceDisconnected(@NotNull ComponentName className) {
                    C0P1.A01(OCMSLibrary.TAG, "onServiceDisconnected(): OCMSLibrary connection to LibraryService closed and unregistered!");
                    ILibraryService iLibraryService2 = OCMSLibrary.libraryService;
                    if (iLibraryService2 == null) {
                        C2PO.A0U("libraryService");
                        throw null;
                    }
                    iLibraryService2.unregister(LibraryRegistration.this);
                }
            };
            Intent className = C1Ge.A09(OCMSLibrary.OCMS_BIND_ACTION).setPackage("com.oculus.ocms").setClassName("com.oculus.ocms", OCMSLibrary.OCMS_LIBRARY_SERVICE_CLS);
            C2PO.A0E(className);
            ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
            C2PO.A0E(newSingleThreadExecutor);
            if (context.getApplicationContext().bindService(className, 1, newSingleThreadExecutor, serviceConnection)) {
                countDownLatch.await(2L, TimeUnit.SECONDS);
                return new OCMSLibrary(context, libraryRegistration);
            }
            C0P1.A01(OCMSLibrary.TAG, "OCMSLibrary failed to bind to LibraryService!");
            return null;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    private final LibraryFilters createDefaultFilters() {
        return LibraryFilterHelper.INSTANCE.getDefaultFilters();
    }

    private final LibraryPackageInfoPage getEmptyPage() {
        LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
        libraryPackageInfoPage.lastIndex = -1;
        libraryPackageInfoPage.size = 0;
        libraryPackageInfoPage.isLastPage = true;
        libraryPackageInfoPage.libraryPackageInfoList = C2RQ.A00;
        return libraryPackageInfoPage;
    }

    public static /* synthetic */ void setFilter$default(OCMSLibrary oCMSLibrary, LibraryFilters libraryFilters, int i, Object obj) {
        if ((i & 1) != 0) {
            libraryFilters = null;
        }
        oCMSLibrary.setFilter(libraryFilters);
    }

    @NotNull
    public final LibraryPackageInfoPage getNextPageApps() {
        return getPageApps(this.lastIndex + this.PAGE_SIZE);
    }

    @NotNull
    public final LibraryPackageInfoPage getPrevPageApps() {
        return getPageApps(this.lastIndex - this.PAGE_SIZE);
    }

    public final void setFilter(@Nullable LibraryFilters newFilters) {
        if (newFilters == null || !LibraryFilterHelper.INSTANCE.isValid(newFilters)) {
            newFilters = LibraryFilterHelper.INSTANCE.getDefaultFilters();
        }
        this.filters = newFilters;
    }

    public final void unregisterCallback() {
        this.libraryRegistration.callback = null;
        if (this.isRegistered) {
            ILibraryService iLibraryService = libraryService;
            if (iLibraryService == null) {
                C2PO.A0U("libraryService");
                throw null;
            }
            iLibraryService.unregister(this.libraryRegistration);
            this.isRegistered = false;
        }
    }

    private final LibraryPackageInfoPage getPageApps(int fromIndex) {
        ILibraryService iLibraryService = libraryService;
        if (iLibraryService == null) {
            C2PO.A0U("libraryService");
            throw null;
        }
        LibraryPackageInfoPage packageInfoPage = iLibraryService.getPackageInfoPage(fromIndex, this.PAGE_SIZE, this.filters);
        List<LibraryPackageInfo> list = packageInfoPage.libraryPackageInfoList;
        C2PO.A0D(list);
        if (C1Gf.A0i(list)) {
            this.lastIndex = packageInfoPage.lastIndex;
        }
        return packageInfoPage;
    }
}
