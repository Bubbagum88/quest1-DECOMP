package com.oculus.libraryapi.v2;

import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: OCMSLibrary.kt */
@Metadata
/* loaded from: classes.dex */
public interface OCMSListener {
    void onProgressChange(@NotNull LibraryPackageInfo libraryPackageInfo);

    void onStatusChange(@NotNull LibraryPackageInfo libraryPackageInfo);
}
