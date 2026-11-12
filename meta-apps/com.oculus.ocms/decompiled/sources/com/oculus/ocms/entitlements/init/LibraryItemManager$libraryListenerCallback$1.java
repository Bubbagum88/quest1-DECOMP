package com.oculus.ocms.entitlements.init;

import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import kotlin.C04780kz;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016¨\u0006\u0007"}, d2 = {"com/oculus/ocms/entitlements/init/LibraryItemManager$libraryListenerCallback$1", "Lcom/oculus/aidl/libraryservice/ILibraryListener$Stub;", "onProgressChange", "", "packageInfo", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "onStatusChange", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryItemManager$libraryListenerCallback$1 extends ILibraryListener.Stub {
    public final /* synthetic */ LibraryItemManager this$0;

    public LibraryItemManager$libraryListenerCallback$1(LibraryItemManager libraryItemManager) {
        this.this$0 = libraryItemManager;
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryListener
    public final void A4k(@NotNull LibraryPackageInfo libraryPackageInfo) {
        C04780kz.A1E(libraryPackageInfo, this);
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryListener
    public final void A4v(@NotNull LibraryPackageInfo libraryPackageInfo) {
        C04780kz.A1E(libraryPackageInfo, this);
    }
}
