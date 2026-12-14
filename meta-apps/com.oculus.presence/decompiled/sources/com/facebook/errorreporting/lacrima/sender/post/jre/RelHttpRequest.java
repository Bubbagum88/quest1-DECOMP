package com.facebook.errorreporting.lacrima.sender.post.jre;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import android.net.Uri;
import com.facebook.acra.util.ACRAResponse;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.InputStreamField;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import com.facebook.errorreporting.lacrima.common.properties.ReportPropertyIteratorFromMemory;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
public class RelHttpRequest {
    public static final String CONTENT_DISPOSITION = "Content-Disposition";
    public static final String CONTENT_DISPOSITION_FILE = "form-data; filename=\"file\"; name=";
    public static final String CONTENT_DISPOSITION_FORM_DATA = "form-data; name=";
    public static final String CONTENT_TRANSFER_ENCODING = "Content-Transfer-Encoding";
    public static final String CONTENT_TRANSFER_ENCODING_BINARY = "binary";
    public static final String CONTENT_TYPE = "Content-Type";
    public static final String CONTENT_TYPE_APP_BINARY = "application/binary";
    public static final String CONTENT_TYPE_FORM_MULTIPART_FORMAT = "multipart/form-data;boundary=%s";
    public static final String LINE_FEED = "\r\n";
    public static final int STREAM_BLOCK_SIZE = 8192;
    public static final String TAG = "lacrima";
    public static final String USER_AGENT = "User-Agent";
    public static boolean sSendOrderedFields;
    public final HttpConnectionProvider mConnectionProvider;
    public Map mHeaders;
    public final Uri mUri;
    public final String mUserAgent;

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v11 java.io.InputStream, still in use, count: 2, list:
          (r0v11 java.io.InputStream) from 0x0078: IF  (r0v11 java.io.InputStream) != (null java.io.InputStream)  -> B:19:0x007a A[HIDDEN] (LINE:120)
          (r0v11 java.io.InputStream) from 0x007a: PHI (r0v12 java.io.InputStream) = (r0v11 java.io.InputStream) binds: [B:29:0x0078] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public void sendPost(java.util.Map r12, com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator r13, java.util.Map r14, com.facebook.acra.util.ACRAResponse r15) {
        /*
            r11 = this;
            r5 = r11
            com.facebook.acra.util.HttpConnectionProvider r2 = r11.mConnectionProvider
            android.net.Uri r0 = r11.mUri
            java.lang.String r1 = r0.toString()
            java.net.URL r0 = new java.net.URL
            r0.<init>(r1)
            java.net.HttpURLConnection r3 = r2.getConnection(r0)
            java.lang.String r9 = X.AnonymousClass003.A0Q()
            java.lang.String r0 = "POST"
            r3.setRequestMethod(r0)
            java.lang.String r1 = r11.mUserAgent
            java.lang.String r0 = "User-Agent"
            r3.setRequestProperty(r0, r1)
            r4 = 1
            r2 = 0
            java.lang.Object[] r1 = new java.lang.Object[]{r9}
            java.lang.String r0 = "multipart/form-data;boundary=%s"
            java.lang.String r1 = java.lang.String.format(r0, r1)
            java.lang.String r0 = "Content-Type"
            r3.setRequestProperty(r0, r1)
            java.util.Map r0 = r11.mHeaders
            if (r0 == 0) goto L51
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L51
            java.util.Map r0 = r11.mHeaders
            java.util.Iterator r1 = X.AnonymousClass000.A12(r0)
        L43:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L51
            java.util.Map$Entry r0 = X.AnonymousClass000.A17(r1)
            X.AnonymousClass002.A1M(r3, r0)
            goto L43
        L51:
            r3.setDoOutput(r4)
            r3.setChunkedStreamingMode(r2)
            java.io.OutputStream r2 = r3.getOutputStream()     // Catch: java.lang.Throwable -> L99
            java.io.OutputStream r10 = com.facebook.acra.util.AcraRadioMonitorBridge.createOutputDecorator(r2)     // Catch: java.lang.Throwable -> L92
            r6 = r12
            r7 = r13
            r8 = r14
            r5.writeToOutputStream(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L8b
            int r1 = r3.getResponseCode()     // Catch: java.lang.Throwable -> L8b
            r15.mStatus = r1     // Catch: java.lang.Throwable -> L8b
            r0 = 200(0xc8, float:2.8E-43)
            if (r1 != r0) goto L74
            java.io.InputStream r0 = r3.getInputStream()     // Catch: java.lang.Throwable -> L8b
            goto L7a
        L74:
            java.io.InputStream r0 = r3.getErrorStream()     // Catch: java.lang.Throwable -> L8b
            if (r0 == 0) goto L7d
        L7a:
            r0.close()     // Catch: java.lang.Throwable -> L8b
        L7d:
            if (r10 == 0) goto L82
            r10.close()     // Catch: java.lang.Throwable -> L92
        L82:
            if (r2 == 0) goto L87
            r2.close()     // Catch: java.lang.Throwable -> L99
        L87:
            r3.disconnect()
            return
        L8b:
            r0 = move-exception
            if (r10 == 0) goto L91
            r10.close()     // Catch: java.lang.Throwable -> L91
        L91:
            throw r0     // Catch: java.lang.Throwable -> L92
        L92:
            r0 = move-exception
            if (r2 == 0) goto L98
            r2.close()     // Catch: java.lang.Throwable -> L98
        L98:
            throw r0     // Catch: java.lang.Throwable -> L99
        L99:
            r0 = move-exception
            r3.disconnect()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.sender.post.jre.RelHttpRequest.sendPost(java.util.Map, com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator, java.util.Map, com.facebook.acra.util.ACRAResponse):void");
    }

    public static void copyStream(InputStream inputStream, OutputStream outputStream) {
        byte[] bArr = new byte[8192];
        while (true) {
            int read = inputStream.read(bArr);
            if (read == -1) {
                return;
            } else {
                outputStream.write(bArr, 0, read);
            }
        }
    }

    public static synchronized void setSendOrderedFields(boolean z) {
        synchronized (RelHttpRequest.class) {
            sSendOrderedFields = z;
        }
    }

    public static void writeField(String str, String str2, OutputStream outputStream, String str3) {
        outputStream.write(generateMultipartHeader(str3, "form-data; name=", str));
        outputStream.write(str2.getBytes("UTF-8"));
        outputStream.write("\r\n".getBytes());
    }

    public void setHeaders(Map map) {
        this.mHeaders = map;
    }

    public RelHttpRequest(Uri uri, String str, HttpConnectionProvider httpConnectionProvider) {
        this.mUri = uri;
        this.mConnectionProvider = httpConnectionProvider;
        this.mUserAgent = str;
    }

    public static String generateBoundary() {
        return AnonymousClass003.A0Q();
    }

    public static byte[] generateMultipartEndFooter(String str) {
        return String.format("--%s--\r\n", str).getBytes();
    }

    public static byte[] generateMultipartHeader(String str, String str2, String str3) {
        return String.format("--%s\r\nContent-Disposition: %s\"%s\"\r\nContent-Type: application/binary\r\nContent-Transfer-Encoding: binary\r\n\r\n", str, str2, str3).getBytes();
    }

    public void writeToOutputStream(Map map, IReportPropertyIterator iReportPropertyIterator, Map map2, String str, OutputStream outputStream) {
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            writeField(AnonymousClass003.A0T(A17), String.valueOf(A17.getValue()), outputStream, str);
        }
        if (sSendOrderedFields) {
            Properties backingProperties = iReportPropertyIterator.getBackingProperties();
            ArrayList A0v = AnonymousClass000.A0v();
            Iterator it = backingProperties.keySet().iterator();
            while (it.hasNext()) {
                A0v.add(it.next().toString());
            }
            Collections.sort(A0v, new Comparator() { // from class: com.facebook.errorreporting.lacrima.sender.post.jre.RelHttpRequest.1
                @Override // java.util.Comparator
                public int compare(String str2, String str3) {
                    int order = ReportFieldBase.getOrder(str2) - ReportFieldBase.getOrder(str3);
                    return order == 0 ? str2.compareTo(str3) : order;
                }
            });
            Iterator it2 = A0v.iterator();
            while (it2.hasNext()) {
                String A0y = AnonymousClass001.A0y(it2);
                Object obj = backingProperties.get(A0y);
                writeField(C00170Hu.A0B("data[", A0y, "]"), obj != null ? obj.toString() : "", outputStream, str);
            }
        } else {
            IReportPropertyIterator.ReportProperty reportProperty = new IReportPropertyIterator.ReportProperty();
            while (iReportPropertyIterator.getNextProperty(reportProperty)) {
                String str2 = reportProperty.value;
                if (str2 != null) {
                    writeField(C00170Hu.A0B("data[", reportProperty.key, "]"), str2, outputStream, str);
                }
            }
        }
        if (map2 != null) {
            Iterator A122 = AnonymousClass000.A12(map2);
            while (A122.hasNext()) {
                Map.Entry A172 = AnonymousClass000.A17(A122);
                InputStreamField inputStreamField = (InputStreamField) A172.getValue();
                boolean z = inputStreamField.mSendCompressed;
                boolean z2 = inputStreamField.mSendAsAFile;
                Object key = A172.getKey();
                outputStream.write(generateMultipartHeader(str, z2 ? "form-data; filename=\"file\"; name=" : "form-data; name=", key.toString()));
                if (z) {
                    try {
                        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                        try {
                            GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
                            try {
                                copyStream(inputStreamField.mInputStream, gZIPOutputStream);
                                gZIPOutputStream.finish();
                                ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(byteArrayOutputStream.toByteArray());
                                try {
                                    copyStream(byteArrayInputStream, outputStream);
                                    byteArrayInputStream.close();
                                    gZIPOutputStream.close();
                                    byteArrayOutputStream.close();
                                } catch (Throwable th) {
                                    try {
                                        byteArrayInputStream.close();
                                    } catch (Throwable unused) {
                                    }
                                    throw th;
                                }
                            } catch (Throwable th2) {
                                try {
                                    gZIPOutputStream.close();
                                } catch (Throwable unused2) {
                                }
                                throw th2;
                            }
                        } catch (Throwable th3) {
                            try {
                                byteArrayOutputStream.close();
                            } catch (Throwable unused3) {
                            }
                            throw th3;
                        }
                    } catch (IOException | OutOfMemoryError e) {
                        C0Ki.A0A("lacrima", "Attachment failed: %s %d", e, key, Long.valueOf(inputStreamField.mLength));
                    }
                } else {
                    copyStream(inputStreamField.mInputStream, outputStream);
                }
                outputStream.write("\r\n".getBytes());
            }
        }
        outputStream.write(generateMultipartEndFooter(str));
        outputStream.flush();
    }

    public void sendPost(Map map, Map map2, Map map3, ACRAResponse aCRAResponse) {
        sendPost(map, new ReportPropertyIteratorFromMemory(map2), map3, aCRAResponse);
    }
}
