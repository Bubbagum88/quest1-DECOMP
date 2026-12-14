package com.oculus.libraryapi.v2;

import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;

/* compiled from: OCMSLibrary.kt */
/* loaded from: classes.dex */
public interface OCMSListener {
    void onProgressChange(LibraryPackageInfo libraryPackageInfo);

    void onStatusChange(LibraryPackageInfo libraryPackageInfo);
}
