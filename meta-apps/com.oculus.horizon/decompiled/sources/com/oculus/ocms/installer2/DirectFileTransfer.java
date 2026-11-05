package com.oculus.ocms.installer2;

import com.facebook.soloader.NativeLibrary;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import java.io.InputStream;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u00002\u00020\u0001:\u0001\u0017B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0011\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0086 Jk\u0010\t\u001a\u00020\n2\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\u000b\u001a\u00020\f2H\u0010\r\u001aD\b\u0001\u0012\u0013\u0012\u00110\u0006¢\u0006\f\b\u000f\u0012\b\b\u0010\u0012\u0004\b\b(\u0011\u0012\u0015\u0012\u0013\u0018\u00010\u0012¢\u0006\f\b\u000f\u0012\b\b\u0010\u0012\u0004\b\b(\u0013\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\u0014\u0012\u0006\u0012\u0004\u0018\u00010\u00150\u000eH\u0097@ø\u0001\u0000¢\u0006\u0002\u0010\u0016\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/installer2/DirectFileTransfer;", "Lcom/oculus/ocms/installer2/DefaultFileTransfer;", "inputStream", "Ljava/io/InputStream;", "(Ljava/io/InputStream;)V", "getDirectIOFd", "", "path", "", "transferTo", "", "offset", "", "progressUpdate", "Lkotlin/Function3;", "Lkotlin/ParameterName;", "name", FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT, "", "throwable", "Lkotlin/coroutines/Continuation;", "", "(Ljava/lang/String;JLkotlin/jvm/functions/Function3;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "LibraryLoader", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class DirectFileTransfer extends DefaultFileTransfer {

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/ocms/installer2/DirectFileTransfer$LibraryLoader;", "Lcom/facebook/soloader/NativeLibrary;", "(Lcom/oculus/ocms/installer2/DirectFileTransfer;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public final class LibraryLoader extends NativeLibrary {
        public final /* synthetic */ DirectFileTransfer this$0;
    }

    public final native int getDirectIOFd(@NotNull String path);

    /* JADX WARN: Code restructure failed: missing block: B:47:0x0175, code lost:
    
        r11.put(r1);
        r11.flip();
        r14 = r2.getChannel().write(r11);
        r5 = r5 + r14;
        r13 = r13 + 1;
        r15 = new java.lang.Integer(r10.bufferSize);
        r9.L$0 = r10;
        r9.L$1 = r7;
        r9.L$2 = r0;
        r9.L$3 = r1;
        r9.L$4 = r2;
        r9.L$5 = r11;
        r9.L$6 = r12;
        r9.L$7 = null;
        r9.I$0 = r13;
        r9.J$0 = r5;
        r9.I$1 = r14;
        r9.label = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x01ac, code lost:
    
        if (r0.A4D(r15, null, r9) != r8) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x01ae, code lost:
    
        return r8;
     */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;JLX/0C1<-Ljava/lang/Integer;-Ljava/lang/Throwable;-LX/0bb<-Ljava/lang/Boolean;>;+Ljava/lang/Object;>;LX/0bb<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009b  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:67:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:48:0x01ac -> B:12:0x004f). Please report as a decompilation issue!!! */
    @Override // com.oculus.ocms.installer2.DefaultFileTransfer, com.oculus.ocms.installer2.TransferPolicy
    @android.annotation.SuppressLint({"NewApi"})
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A8e(@org.jetbrains.annotations.NotNull java.lang.String r18, kotlin.InterfaceC03290bb r19, @org.jetbrains.annotations.NotNull kotlin.C0C1 r20, @org.jetbrains.annotations.NotNull long r21) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 448
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.DirectFileTransfer.A8e(java.lang.String, X.0bb, X.0C1, long):java.lang.Object");
    }

    public DirectFileTransfer(@NotNull InputStream inputStream) {
        super(inputStream);
    }
}
