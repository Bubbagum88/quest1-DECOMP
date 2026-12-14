package com.oculus.libraryapi.v2;

import android.content.Context;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import java.util.HashSet;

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
    public final HashSet callbacks;
    public final Context context;
    public LibraryFilters filters;
    public int lastIndex;
    public final LibraryRegistration libraryRegistration;

    public final class Companion {
    }
}
