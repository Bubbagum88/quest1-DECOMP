package com.oculus.ocms.file_util;

import android.annotation.SuppressLint;
import android.system.ErrnoException;
import android.system.Os;
import android.system.OsConstants;
import com.facebook.GraphRequest;
import com.oculus.aidl.OVRServiceInterface;
import java.io.File;
import java.io.FileDescriptor;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C006406n;
import kotlin.C02920Zh;
import kotlin.C03900dT;
import kotlin.C0CM;
import kotlin.C0Qr;
import kotlin.EnumC03670cc;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J*\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\r2\b\b\u0002\u0010\u000e\u001a\u00020\tH\u0007J\u0010\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0007J\u001c\u0010\u0012\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00072\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00070\u0014J\u000e\u0010\u0015\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0007J\u000e\u0010\u0016\u001a\u00020\t2\u0006\u0010\u0011\u001a\u00020\u0007J\u0016\u0010\u0017\u001a\u00020\u00102\u0006\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0019\u001a\u00020\u0007J\u001d\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00070\u001b2\u0006\u0010\u001c\u001a\u00020\u0007H\u0086\bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcom/oculus/ocms/file_util/FileOp;", "", "()V", "OPEN_FLAG", "", "OPEN_MODE", "TAG", "", "createPathAndAllocateStorage", "", "path", GraphRequest.ATTACHMENT_FILENAME_PREFIX, "len", "", "skipStorageAllocation", "createPathIfNotExists", "", "dirPath", "deleteExtraFiles", "validFiles", "", "deleteStorage", "exists", "moveAndReplaceAllFiles", "sourceDirPath", "destinationDirPath", "splitAbsoluteFilePath", "Lkotlin/Pair;", "fullFileName", "fbandroid.java.com.oculus.ocms.file_util.file_util"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class FileOp {

    @NotNull
    public static final FileOp INSTANCE = new FileOp();
    public static final int OPEN_FLAG = OsConstants.O_CREAT | OsConstants.O_RDWR;
    public static final int OPEN_MODE = OsConstants.S_IRUSR | OsConstants.S_IWUSR;

    @NotNull
    public static final String TAG = "FileOp";

    public static final boolean A01(@NotNull String str) {
        C03900dT.A01(0, str);
        C006406n c006406n = new C006406n(new C0CM(AnonymousClass000.A0D(str), EnumC03670cc.BOTTOM_UP));
        while (true) {
            boolean z = true;
            while (c006406n.hasNext()) {
                File next = c006406n.next();
                if (!next.delete() && next.exists()) {
                    z = false;
                } else {
                    if (z) {
                        break;
                    }
                    z = false;
                }
            }
            return z;
        }
    }

    public static final void A00(@NotNull String str, @NotNull String str2) throws Throwable {
        File[] fileArrListFiles = AnonymousClass000.A0D(str).listFiles();
        if (fileArrListFiles != null) {
            for (File file : fileArrListFiles) {
                String strA09 = C003303x.A09(str2, "/", file.getName());
                C03900dT.A03(strA09);
                File fileA0D = AnonymousClass000.A0D(strA09);
                if (fileA0D.exists()) {
                    String absolutePath = fileA0D.getAbsolutePath();
                    C03900dT.A03(absolutePath);
                    A01(absolutePath);
                }
                C02920Zh.A00(file, fileA0D);
            }
        }
    }

    @SuppressLint({"NewApi"})
    public final void A02(@NotNull long j, @NotNull String str, boolean z, String str2) throws IOException, ErrnoException {
        C03900dT.A07(str, str2);
        String strA04 = C003303x.A04(str, str2, '/');
        if (AnonymousClass000.A0D(strA04).exists()) {
            C0Qr.A0F(TAG, C003303x.A09("File(", str2, ") already exists, continue"));
            return;
        }
        File fileA0D = AnonymousClass000.A0D(str);
        if (!fileA0D.exists() && !fileA0D.mkdirs()) {
            throw AnonymousClass000.A0E(C003303x.A02("Unable to create path at ", str));
        }
        try {
            FileDescriptor fileDescriptorOpen = Os.open(strA04, OPEN_FLAG, OPEN_MODE);
            C03900dT.A03(fileDescriptorOpen);
            if (!z) {
                try {
                    try {
                        Os.posix_fallocate(fileDescriptorOpen, 0L, j);
                    } catch (ErrnoException e) {
                        C0Qr.A0F(TAG, C003303x.A0B("Unable to use posix_fallocate to allocate file(", str2, "), reason: ", e.getLocalizedMessage()));
                        if (e.errno == OsConstants.ENOTSUP) {
                            Os.ftruncate(fileDescriptorOpen, j);
                        } else {
                            e.rethrowAsIOException();
                        }
                    }
                } finally {
                    Os.close(fileDescriptorOpen);
                }
            }
        } catch (ErrnoException e2) {
            C0Qr.A0H(TAG, C003303x.A03("Unable to allocate file: [", e2.getMessage(), ']'), e2);
            e2.rethrowAsIOException();
        }
    }
}
