package com.oculus.libraryapi.v2;

import android.content.Context;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.HashSet;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: OCMSLibrary.kt */
/* loaded from: classes.dex */
public final class OCMSLibrary {
    public static final Companion Companion = new Companion(0);
    public static volatile ILibraryService libraryService;
    private final int PAGE_SIZE;
    public final HashSet<OCMSListener> callbacks;
    private final Context context;
    private LibraryFilters filters;
    private int lastIndex;
    public final LibraryRegistration libraryRegistration;

    public OCMSLibrary(Context context, LibraryRegistration libraryRegistration) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(libraryRegistration, "libraryRegistration");
        this.context = context;
        this.libraryRegistration = libraryRegistration;
        this.callbacks = new HashSet<>();
        this.PAGE_SIZE = 15;
        LibraryFilters libraryFilters = new LibraryFilters();
        libraryFilters.returnType = 0;
        libraryFilters.sortType = 1;
        this.filters = libraryFilters;
    }

    /* compiled from: OCMSLibrary.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }

    public final LibraryPackageInfoPage getNextPageApps() {
        return getPageApps(this.lastIndex + this.PAGE_SIZE);
    }

    public final LibraryPackageInfoPage getPrevPageApps() {
        return getPageApps(this.lastIndex - this.PAGE_SIZE);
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
}
