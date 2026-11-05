package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.ocms.configuration.AppConfig;
import java.io.InputStream;
import kotlin.C0N5;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\b\u0016\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004Jc\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2H\u0010\u0010\u001aD\b\u0001\u0012\u0013\u0012\u00110\u0006¢\u0006\f\b\u0012\u0012\b\b\u0013\u0012\u0004\b\b(\u0014\u0012\u0015\u0012\u0013\u0018\u00010\u0015¢\u0006\f\b\u0012\u0012\b\b\u0013\u0012\u0004\b\b(\u0016\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\u0017\u0012\u0006\u0012\u0004\u0018\u00010\u00180\u0011H\u0097@ø\u0001\u0000¢\u0006\u0002\u0010\u0019Jk\u0010\f\u001a\u00020\r2\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2H\u0010\u0010\u001aD\b\u0001\u0012\u0013\u0012\u00110\u0006¢\u0006\f\b\u0012\u0012\b\b\u0013\u0012\u0004\b\b(\u0014\u0012\u0015\u0012\u0013\u0018\u00010\u0015¢\u0006\f\b\u0012\u0012\b\b\u0013\u0012\u0004\b\b(\u0016\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\u0017\u0012\u0006\u0012\u0004\u0018\u00010\u00180\u0011H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u001eR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001f"}, d2 = {"Lcom/oculus/ocms/installer2/DefaultFileTransfer;", "Lcom/oculus/ocms/installer2/TransferPolicy;", "inputStream", "Ljava/io/InputStream;", "(Ljava/io/InputStream;)V", "bufferSize", "", "getBufferSize", "()I", "source", "getSource", "()Ljava/io/InputStream;", "transferTo", "", "sink", "Ljava/io/OutputStream;", "progressUpdate", "Lkotlin/Function3;", "Lkotlin/ParameterName;", "name", FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT, "", "throwable", "Lkotlin/coroutines/Continuation;", "", "(Ljava/io/OutputStream;Lkotlin/jvm/functions/Function3;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "path", "", "offset", "", "(Ljava/lang/String;JLkotlin/jvm/functions/Function3;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public class DefaultFileTransfer implements TransferPolicy {
    public final int bufferSize = ((int) C0N5.A00(AppConfig.CONFIG_BUFFER_SIZE_MULTIPLIER, 2)) << 13;

    @NotNull
    public final InputStream source;

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/DefaultFileTransfer;Ljava/io/OutputStream;LX/0C1<-Ljava/lang/Integer;-Ljava/lang/Throwable;-LX/0bb<-Ljava/lang/Boolean;>;+Ljava/lang/Object;>;LX/0bb<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0052 A[Catch: IOException -> 0x0097, TryCatch #0 {IOException -> 0x0097, blocks: (B:26:0x0081, B:27:0x0084, B:18:0x004a, B:20:0x0052, B:32:0x0092, B:23:0x0068, B:29:0x008a, B:31:0x008f), top: B:43:0x001d }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0068 A[Catch: IOException -> 0x0097, TryCatch #0 {IOException -> 0x0097, blocks: (B:26:0x0081, B:27:0x0084, B:18:0x004a, B:20:0x0052, B:32:0x0092, B:23:0x0068, B:29:0x008a, B:31:0x008f), top: B:43:0x001d }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x008a A[Catch: IOException -> 0x0097, TryCatch #0 {IOException -> 0x0097, blocks: (B:26:0x0081, B:27:0x0084, B:18:0x004a, B:20:0x0052, B:32:0x0092, B:23:0x0068, B:29:0x008a, B:31:0x008f), top: B:43:0x001d }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00af  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:24:0x007e -> B:27:0x0084). Please report as a decompilation issue!!! */
    @android.annotation.SuppressLint({"NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A00(com.oculus.ocms.installer2.DefaultFileTransfer r10, java.io.OutputStream r11, kotlin.InterfaceC03290bb r12, kotlin.C0C1 r13) throws java.lang.Throwable {
        /*
            boolean r0 = r12 instanceof com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$3
            if (r0 == 0) goto Laf
            r6 = r12
            com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$3 r6 = (com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$3) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto Laf
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r0 = r6.result
            X.0bj r5 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
            int r1 = r6.label
            r7 = 3
            r8 = 2
            r2 = 1
            r4 = 0
            r3 = 0
            if (r1 == 0) goto L43
            if (r1 == r2) goto L3e
            if (r1 == r8) goto L2d
            if (r1 != r7) goto Lb6
            kotlin.C03110b2.A00(r0)
        L28:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)
            return r0
        L2d:
            java.lang.Object r9 = r6.L$3
            byte[] r9 = (byte[]) r9
            java.lang.Object r13 = r6.L$2
            X.0C1 r13 = (kotlin.C0C1) r13
            java.lang.Object r11 = r6.L$1
            java.io.OutputStream r11 = (java.io.OutputStream) r11
            java.lang.Object r10 = r6.L$0
            com.oculus.ocms.installer2.DefaultFileTransfer r10 = (com.oculus.ocms.installer2.DefaultFileTransfer) r10
            goto L81
        L3e:
            java.lang.Object r13 = r6.L$0
            X.0C1 r13 = (kotlin.C0C1) r13
            goto L8f
        L43:
            kotlin.C03110b2.A00(r0)
            int r0 = r10.bufferSize
            byte[] r9 = new byte[r0]
        L4a:
            java.io.InputStream r0 = r10.source     // Catch: java.io.IOException -> L97
            int r1 = r0.read(r9)     // Catch: java.io.IOException -> L97
            if (r1 > 0) goto L68
            java.lang.Integer r0 = new java.lang.Integer     // Catch: java.io.IOException -> L97
            r0.<init>(r4)     // Catch: java.io.IOException -> L97
            r6.L$0 = r13     // Catch: java.io.IOException -> L97
            r6.L$1 = r3     // Catch: java.io.IOException -> L97
            r6.L$2 = r3     // Catch: java.io.IOException -> L97
            r6.L$3 = r3     // Catch: java.io.IOException -> L97
            r6.label = r2     // Catch: java.io.IOException -> L97
            java.lang.Object r0 = r13.A4D(r0, r3, r6)     // Catch: java.io.IOException -> L97
            if (r0 != r5) goto L92
            goto Lbd
        L68:
            r11.write(r9, r4, r1)     // Catch: java.io.IOException -> L97
            java.lang.Integer r0 = new java.lang.Integer     // Catch: java.io.IOException -> L97
            r0.<init>(r1)     // Catch: java.io.IOException -> L97
            r6.L$0 = r10     // Catch: java.io.IOException -> L97
            r6.L$1 = r11     // Catch: java.io.IOException -> L97
            r6.L$2 = r13     // Catch: java.io.IOException -> L97
            r6.L$3 = r9     // Catch: java.io.IOException -> L97
            r6.label = r8     // Catch: java.io.IOException -> L97
            java.lang.Object r0 = r13.A4D(r0, r3, r6)     // Catch: java.io.IOException -> L97
            if (r0 != r5) goto L84
            goto Lbe
        L81:
            kotlin.C03110b2.A00(r0)     // Catch: java.io.IOException -> L97
        L84:
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)     // Catch: java.io.IOException -> L97
            if (r0 != 0) goto L4a
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)     // Catch: java.io.IOException -> L97
            return r0
        L8f:
            kotlin.C03110b2.A00(r0)     // Catch: java.io.IOException -> L97
        L92:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)     // Catch: java.io.IOException -> L97
            return r0
        L97:
            r2 = move-exception
            r1 = -1
            java.lang.Integer r0 = new java.lang.Integer
            r0.<init>(r1)
            r6.L$0 = r3
            r6.L$1 = r3
            r6.L$2 = r3
            r6.L$3 = r3
            r6.label = r7
            java.lang.Object r0 = r13.A4D(r0, r2, r6)
            if (r0 != r5) goto L28
            return r5
        Laf:
            com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$3 r6 = new com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$3
            r6.<init>(r10, r12)
            goto L12
        Lb6:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        Lbd:
            return r5
        Lbe:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.DefaultFileTransfer.A00(com.oculus.ocms.installer2.DefaultFileTransfer, java.io.OutputStream, X.0bb, X.0C1):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/DefaultFileTransfer;Ljava/lang/String;JLX/0C1<-Ljava/lang/Integer;-Ljava/lang/Throwable;-LX/0bb<-Ljava/lang/Boolean;>;+Ljava/lang/Object;>;LX/0bb<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0028  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x005b A[Catch: IOException -> 0x0096, all -> 0x00c0, PHI: r2 r9 r10 r13
      0x005b: PHI (r2v8 java.io.RandomAccessFile) = (r2v6 java.io.RandomAccessFile), (r2v9 java.io.RandomAccessFile) binds: [B:18:0x0054, B:27:0x0088] A[DONT_GENERATE, DONT_INLINE]
      0x005b: PHI (r9v1 byte[]) = (r9v0 byte[]), (r9v2 byte[]) binds: [B:18:0x0054, B:27:0x0088] A[DONT_GENERATE, DONT_INLINE]
      0x005b: PHI (r10v1 com.oculus.ocms.installer2.DefaultFileTransfer) = (r10v0 com.oculus.ocms.installer2.DefaultFileTransfer), (r10v2 com.oculus.ocms.installer2.DefaultFileTransfer) binds: [B:18:0x0054, B:27:0x0088] A[DONT_GENERATE, DONT_INLINE]
      0x005b: PHI (r13v1 X.0C1) = (r13v0 X.0C1), (r13v2 X.0C1) binds: [B:18:0x0054, B:27:0x0088] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {all -> 0x00c0, blocks: (B:25:0x0081, B:26:0x0084, B:19:0x005b, B:21:0x0063, B:22:0x0068, B:28:0x008a, B:18:0x0054, B:37:0x009a), top: B:53:0x001c }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0063 A[Catch: IOException -> 0x0096, all -> 0x00c0, TryCatch #0 {all -> 0x00c0, blocks: (B:25:0x0081, B:26:0x0084, B:19:0x005b, B:21:0x0063, B:22:0x0068, B:28:0x008a, B:18:0x0054, B:37:0x009a), top: B:53:0x001c }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0068 A[Catch: IOException -> 0x0096, all -> 0x00c0, TryCatch #0 {all -> 0x00c0, blocks: (B:25:0x0081, B:26:0x0084, B:19:0x005b, B:21:0x0063, B:22:0x0068, B:28:0x008a, B:18:0x0054, B:37:0x009a), top: B:53:0x001c }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x008a A[Catch: IOException -> 0x0096, all -> 0x00c0, TryCatch #0 {all -> 0x00c0, blocks: (B:25:0x0081, B:26:0x0084, B:19:0x005b, B:21:0x0063, B:22:0x0068, B:28:0x008a, B:18:0x0054, B:37:0x009a), top: B:53:0x001c }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00c6  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:23:0x007e -> B:26:0x0084). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(com.oculus.ocms.installer2.DefaultFileTransfer r10, java.lang.String r11, kotlin.InterfaceC03290bb r12, kotlin.C0C1 r13, long r14) throws java.lang.Throwable {
        /*
            boolean r0 = r12 instanceof com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$1
            if (r0 == 0) goto L28
            r6 = r12
            com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$1 r6 = (com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$1) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L28
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r1 = r6.result
            X.0bj r5 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
            int r0 = r6.label
            r7 = 2
            r4 = 0
            r8 = 1
            r3 = 0
            if (r0 == 0) goto L46
            if (r0 == r8) goto L35
            if (r0 != r7) goto L2e
            java.lang.Object r3 = r6.L$0
            java.io.RandomAccessFile r3 = (java.io.RandomAccessFile) r3
            goto Lb2
        L28:
            com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$1 r6 = new com.oculus.ocms.installer2.DefaultFileTransfer$transferTo$1
            r6.<init>(r10, r12)
            goto L12
        L2e:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        L35:
            java.lang.Object r9 = r6.L$3
            byte[] r9 = (byte[]) r9
            java.lang.Object r2 = r6.L$2
            java.io.RandomAccessFile r2 = (java.io.RandomAccessFile) r2
            java.lang.Object r13 = r6.L$1
            X.0C1 r13 = (kotlin.C0C1) r13
            java.lang.Object r10 = r6.L$0
            com.oculus.ocms.installer2.DefaultFileTransfer r10 = (com.oculus.ocms.installer2.DefaultFileTransfer) r10
            goto L81
        L46:
            kotlin.C03110b2.A00(r1)
            java.io.File r1 = kotlin.AnonymousClass000.A0D(r11)     // Catch: java.io.IOException -> L98 java.lang.Throwable -> Lc2
            java.lang.String r0 = "rw"
            java.io.RandomAccessFile r2 = new java.io.RandomAccessFile     // Catch: java.io.IOException -> L98 java.lang.Throwable -> Lc2
            r2.<init>(r1, r0)     // Catch: java.io.IOException -> L98 java.lang.Throwable -> Lc2
            int r0 = r10.bufferSize     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            byte[] r9 = new byte[r0]     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r2.seek(r14)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
        L5b:
            java.io.InputStream r0 = r10.source     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            int r1 = r0.read(r9)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            if (r1 > 0) goto L68
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r8)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            goto L90
        L68:
            r2.write(r9, r4, r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            java.lang.Integer r0 = new java.lang.Integer     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r0.<init>(r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r6.L$0 = r10     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r6.L$1 = r13     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r6.L$2 = r2     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r6.L$3 = r9     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            r6.label = r8     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            java.lang.Object r1 = r13.A4D(r0, r3, r6)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            if (r1 != r5) goto L84
            goto L8f
        L81:
            kotlin.C03110b2.A00(r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
        L84:
            boolean r0 = kotlin.AnonymousClass000.A1X(r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            if (r0 != 0) goto L5b
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> Lc0
            goto L90
        L8f:
            return r5
        L90:
            if (r2 == 0) goto Lbe
            r2.close()
            return r0
        L96:
            r8 = move-exception
            goto L9a
        L98:
            r8 = move-exception
            r2 = r3
        L9a:
            r1 = -1
            java.lang.Integer r0 = new java.lang.Integer     // Catch: java.lang.Throwable -> Lc0
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc0
            r6.L$0 = r2     // Catch: java.lang.Throwable -> Lc0
            r6.L$1 = r3     // Catch: java.lang.Throwable -> Lc0
            r6.L$2 = r3     // Catch: java.lang.Throwable -> Lc0
            r6.L$3 = r3     // Catch: java.lang.Throwable -> Lc0
            r6.label = r7     // Catch: java.lang.Throwable -> Lc0
            java.lang.Object r0 = r13.A4D(r0, r8, r6)     // Catch: java.lang.Throwable -> Lc0
            if (r0 == r5) goto Lbf
            r3 = r2
            goto Lb5
        Lb2:
            kotlin.C03110b2.A00(r1)     // Catch: java.lang.Throwable -> Lc2
        Lb5:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)     // Catch: java.lang.Throwable -> Lc2
            if (r3 == 0) goto Lbe
            r3.close()
        Lbe:
            return r0
        Lbf:
            return r5
        Lc0:
            r0 = move-exception
            goto Lc4
        Lc2:
            r0 = move-exception
            r2 = r3
        Lc4:
            if (r2 == 0) goto Lc9
            r2.close()
        Lc9:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.DefaultFileTransfer.A01(com.oculus.ocms.installer2.DefaultFileTransfer, java.lang.String, X.0bb, X.0C1, long):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;JLX/0C1<-Ljava/lang/Integer;-Ljava/lang/Throwable;-LX/0bb<-Ljava/lang/Boolean;>;+Ljava/lang/Object;>;LX/0bb<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x007b A[Catch: IOException -> 0x00aa, TryCatch #0 {IOException -> 0x00aa, blocks: (B:25:0x009b, B:26:0x009e, B:18:0x0064, B:20:0x007b, B:22:0x0080, B:28:0x00a4), top: B:40:0x009b }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0080 A[Catch: IOException -> 0x00aa, TryCatch #0 {IOException -> 0x00aa, blocks: (B:25:0x009b, B:26:0x009e, B:18:0x0064, B:20:0x007b, B:22:0x0080, B:28:0x00a4), top: B:40:0x009b }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00a4 A[Catch: IOException -> 0x00aa, TryCatch #0 {IOException -> 0x00aa, blocks: (B:25:0x009b, B:26:0x009e, B:18:0x0064, B:20:0x007b, B:22:0x0080, B:28:0x00a4), top: B:40:0x009b }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00c2  */
    /* JADX WARN: Type inference failed for: r4v5, types: [com.oculus.ocms.installer2.DefaultFileTransfer] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:23:0x0098 -> B:26:0x009e). Please report as a decompilation issue!!! */
    @Override // com.oculus.ocms.installer2.TransferPolicy
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A8e(@org.jetbrains.annotations.NotNull java.lang.String r22, kotlin.InterfaceC03290bb r23, @org.jetbrains.annotations.NotNull kotlin.C0C1 r24, @org.jetbrains.annotations.NotNull long r25) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 215
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.DefaultFileTransfer.A8e(java.lang.String, X.0bb, X.0C1, long):java.lang.Object");
    }

    public DefaultFileTransfer(@NotNull InputStream inputStream) {
        this.source = inputStream;
    }
}
