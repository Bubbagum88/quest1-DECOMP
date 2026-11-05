package com.oculus.logbuffer;

import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C00X;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rJ\u0018\u0010\u000e\u001a\u00020\u000b2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0011\u001a\u00020\u0007R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/oculus/logbuffer/LogBuffer;", "", "size", "", "(I)V", FileLruCache.BufferFile.FILE_NAME_PREFIX, "Lkotlin/collections/ArrayDeque;", "", "dateFormat", "Ljava/text/SimpleDateFormat;", "dump", "", "writer", "Ljava/io/PrintWriter;", "log", "throwable", "", "message", "fbandroid.java.com.oculus.logbuffer.logbuffer"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LogBuffer {

    @NotNull
    public final C00X<String> buffer;
    public final int size = 10;

    @NotNull
    public final SimpleDateFormat dateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss.SSSZ", Locale.US);

    public final void A00(@Nullable Throwable th, @NotNull String str) {
        C03900dT.A01(1, str);
        synchronized (this.buffer) {
            while (true) {
                C00X<String> c00x = this.buffer;
                if (c00x.size() <= this.size - 1) {
                    break;
                } else {
                    c00x.A02();
                }
            }
            StringWriter stringWriter = new StringWriter();
            PrintWriter printWriter = new PrintWriter(stringWriter);
            printWriter.print(this.dateFormat.format(new Date()));
            printWriter.print(' ');
            printWriter.print(str);
            printWriter.println();
            if (th != null) {
                th.printStackTrace(printWriter);
            }
            printWriter.flush();
            C00X<String> c00x2 = this.buffer;
            String string = stringWriter.toString();
            C03900dT.A03(string);
            c00x2.A03(string);
        }
    }

    public LogBuffer() {
        int i = this.size;
        if (i <= 0) {
            throw AnonymousClass000.A0H("Failed requirement.".toString());
        }
        this.buffer = new C00X<>(i);
    }
}
