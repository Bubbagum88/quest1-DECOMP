package com.oculus.ocms.file_util;

import android.annotation.SuppressLint;
import android.system.ErrnoException;
import android.system.Os;
import android.system.OsConstants;
import java.io.File;
import java.io.FileDescriptor;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C03f;
import kotlin.C04050ia;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J*\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\r2\b\b\u0002\u0010\u000e\u001a\u00020\tH\u0007J\u0010\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0007J\u001c\u0010\u0012\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00072\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00070\u0014J\u000e\u0010\u0015\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0007J\u000e\u0010\u0016\u001a\u00020\t2\u0006\u0010\u0011\u001a\u00020\u0007J\u0016\u0010\u0017\u001a\u00020\u00102\u0006\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0019\u001a\u00020\u0007J\u001d\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00070\u001b2\u0006\u0010\u001c\u001a\u00020\u0007H\u0086\bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcom/oculus/ocms/file_util/FileOp;", "", "()V", "OPEN_FLAG", "", "OPEN_MODE", "TAG", "", "createPathAndAllocateStorage", "", "path", "file", "len", "", "skipStorageAllocation", "createPathIfNotExists", "", "dirPath", "deleteExtraFiles", "validFiles", "", "deleteStorage", "exists", "moveAndReplaceAllFiles", "sourceDirPath", "destinationDirPath", "splitAbsoluteFilePath", "Lkotlin/Pair;", "fullFileName", "fbandroid.java.com.oculus.ocms.file_util.file_util"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FileOp {

    @NotNull
    public static final FileOp INSTANCE = new FileOp();
    public static final int OPEN_FLAG = OsConstants.O_CREAT | OsConstants.O_RDWR;
    public static final int OPEN_MODE = OsConstants.S_IRUSR | OsConstants.S_IWUSR;

    @NotNull
    public static final String TAG = "FileOp";

    public static final boolean A01(@NotNull String str) {
        C0Z0.A06(str, 0);
        return C03f.A00(C04790l0.A0d(str));
    }

    public static final void A00(@NotNull String str, @NotNull String str2) throws Throwable {
        File[] fileArrListFiles = C04790l0.A0d(str).listFiles();
        if (fileArrListFiles != null) {
            for (File file : fileArrListFiles) {
                String strA0C = AnonymousClass008.A0C(str2, "/", file.getName());
                C0Z0.A03(strA0C);
                File fileA0d = C04790l0.A0d(strA0C);
                if (fileA0d.exists()) {
                    String absolutePath = fileA0d.getAbsolutePath();
                    C0Z0.A03(absolutePath);
                    A01(absolutePath);
                }
                C04050ia.A00(file, fileA0d);
            }
        }
    }

    @SuppressLint({"NewApi"})
    public final void A02(@NotNull String str, @NotNull String str2, long j, boolean z) throws IOException {
        C0Z0.A07(str, str2);
        String strA08 = AnonymousClass008.A08(str, str2, '/');
        if (C04780kz.A1a(strA08)) {
            C0LP.A0K(TAG, AnonymousClass008.A0C("File(", str2, ") already exists, continue"));
            return;
        }
        File fileA0d = C04790l0.A0d(str);
        if (!fileA0d.exists() && !fileA0d.mkdirs()) {
            throw AnonymousClass000.A0D(AnonymousClass008.A06("Unable to create path at ", str));
        }
        try {
            FileDescriptor fileDescriptorOpen = Os.open(strA08, OPEN_FLAG, OPEN_MODE);
            C0Z0.A03(fileDescriptorOpen);
            if (!z) {
                try {
                    try {
                        Os.posix_fallocate(fileDescriptorOpen, 0L, j);
                    } finally {
                        Os.close(fileDescriptorOpen);
                    }
                } catch (ErrnoException e) {
                    C0LP.A0K(TAG, AnonymousClass008.A0D("Unable to use posix_fallocate to allocate file(", str2, "), reason: ", e.getLocalizedMessage()));
                    if (e.errno == OsConstants.ENOTSUP) {
                        C0LP.A0G(TAG, AnonymousClass008.A0C("fallocate is not supported for file(", str2, "), fallback to ftruncate"));
                        Os.ftruncate(fileDescriptorOpen, j);
                    } else {
                        e.rethrowAsIOException();
                    }
                }
            }
        } catch (ErrnoException e2) {
            C0LP.A0M(TAG, AnonymousClass008.A07("Unable to allocate file: [", e2.getMessage(), ']'), e2);
            e2.rethrowAsIOException();
        }
    }
}
