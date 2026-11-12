package X;

import android.os.ParcelFileDescriptor;
import horizonos.os.ondemanddump.OnDemandDumpService;
import java.io.BufferedOutputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.PrintWriter;

/* renamed from: X.0lM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14780lM extends OnDemandDumpService {
    public static ParcelFileDescriptor dup(ParcelFileDescriptor parcelFileDescriptor) {
        try {
            return parcelFileDescriptor.dup();
        } catch (IOException e) {
            throw AnonymousClass000.A0f(e);
        }
    }

    /* renamed from: lambda$onDemandDump$0$horizonosx-os-ondemanddump-AsyncOnDemandDumpService, reason: not valid java name */
    public /* synthetic */ void m1x8af4ffd8(ParcelFileDescriptor parcelFileDescriptor, String[] strArr) throws IOException {
        try {
            PrintWriter printWriter = new PrintWriter(new BufferedOutputStream(new FileOutputStream(parcelFileDescriptor.getFileDescriptor())));
            try {
                onDemandDumpAsync(parcelFileDescriptor, printWriter, strArr);
                printWriter.close();
            } finally {
            }
        } finally {
            try {
                parcelFileDescriptor.close();
            } catch (IOException unused) {
            }
        }
    }

    public void onDemandDump(ParcelFileDescriptor parcelFileDescriptor, PrintWriter printWriter, final String[] strArr) throws IOException {
        final ParcelFileDescriptor parcelFileDescriptorDup = dup(parcelFileDescriptor);
        try {
            new Thread(new Runnable() { // from class: X.0lN
                public static final String __redex_internal_original_name = "AsyncOnDemandDumpService$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() throws IOException {
                    this.m1x8af4ffd8(parcelFileDescriptorDup, strArr);
                }
            }).start();
        } catch (Throwable th) {
            try {
                parcelFileDescriptorDup.close();
            } catch (IOException unused) {
            }
            throw th;
        }
    }

    public abstract void onDemandDumpAsync(ParcelFileDescriptor parcelFileDescriptor, PrintWriter printWriter, String[] strArr);
}
