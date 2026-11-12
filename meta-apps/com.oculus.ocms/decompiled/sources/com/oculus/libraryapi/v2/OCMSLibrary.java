package com.oculus.libraryapi.v2;

import android.content.Context;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin;
import java.util.HashSet;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000]\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0002\b\b*\u0001\u001b\u0018\u0000 -2\u00020\u0001:\u0001-B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u000bJ\u0014\u0010\u0013\u001a\u00020\u00112\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015J\b\u0010\u0017\u001a\u00020\u000eH\u0002J\b\u0010\u0018\u001a\u00020\u0019H\u0002J\r\u0010\u001a\u001a\u00020\u001bH\u0002¢\u0006\u0002\u0010\u001cJ\u0006\u0010\u001d\u001a\u00020\u0019J\u0010\u0010\u001e\u001a\u00020\u00192\u0006\u0010\u001f\u001a\u00020\bH\u0002J\u001e\u0010\u001e\u001a\u00020\u00192\u0006\u0010 \u001a\u00020\b2\u0006\u0010!\u001a\u00020\b2\u0006\u0010\r\u001a\u00020\u000eJ\u0006\u0010\"\u001a\u00020\u0019J\u0014\u0010#\u001a\u00020\u00112\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015J\u0014\u0010$\u001a\u00020\u00112\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015J\u0006\u0010%\u001a\u00020&J\u0006\u0010'\u001a\u00020\u0011J\u000e\u0010(\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u000bJ\u0014\u0010)\u001a\u00020\u00112\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015J\u0012\u0010*\u001a\u00020\u00112\n\b\u0002\u0010+\u001a\u0004\u0018\u00010\u000eJ\u0006\u0010,\u001a\u00020&R\u000e\u0010\u0007\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u001e\u0010\t\u001a\u0012\u0012\u0004\u0012\u00020\u000b0\nj\b\u0012\u0004\u0012\u00020\u000b`\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006."}, d2 = {"Lcom/oculus/libraryapi/v2/OCMSLibrary;", "", "context", "Landroid/content/Context;", "libraryRegistration", "Lcom/oculus/aidl/libraryservice/LibraryRegistration;", "(Landroid/content/Context;Lcom/oculus/aidl/libraryservice/LibraryRegistration;)V", "PAGE_SIZE", "", "callbacks", "Ljava/util/HashSet;", "Lcom/oculus/libraryapi/v2/OCMSListener;", "Lkotlin/collections/HashSet;", "filters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "lastIndex", "addCallback", "", "callback", "cancel", "packageNames", "", "", "createDefaultFilters", "getEmptyPage", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfoPage;", "getIPCCallback", "com/oculus/libraryapi/v2/OCMSLibrary$getIPCCallback$1", "()Lcom/oculus/libraryapi/v2/OCMSLibrary$getIPCCallback$1;", "getNextPageApps", "getPageApps", "fromIndex", "startIndex", "pageSize", "getPrevPageApps", "install", Installer2ServiceDumperPlugin.CMD_PAUSE, "registerToken", "", "removeAllCallbacks", "removeCallback", Installer2ServiceDumperPlugin.CMD_RESUME, "setFilter", "newFilters", "unregisterToken", "Companion", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCMSLibrary {
    public static final long BIND_TIMEOUT_SECONDS = 2;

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
    public final HashSet<OCMSListener> callbacks;

    @NotNull
    public final Context context;

    @NotNull
    public LibraryFilters filters;
    public int lastIndex;

    @NotNull
    public final LibraryRegistration libraryRegistration;
}
