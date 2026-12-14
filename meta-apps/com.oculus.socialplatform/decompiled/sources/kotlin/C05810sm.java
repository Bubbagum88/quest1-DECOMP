package kotlin;

import android.net.Uri;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.io.FilterInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URISyntaxException;
import java.net.URL;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Queue;

/* renamed from: X.0sm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05810sm implements InterfaceC02120Jt<C0tG, InputStream> {
    public static final C0IX<Integer> A01 = new C0IX<>(C0IX.A04, 2500, "com.bumptech.glide.load.model.stream.HttpGlideUrlLoader.Timeout");

    @Nullable
    public final C02100Jr<C0tG, C0tG> A00;

    /* JADX WARN: Type inference failed for: r6v1, types: [A, X.0tG, java.lang.Object] */
    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
        C02090Jq<?> poll;
        C0tG c0tG;
        C02090Jq<?> poll2;
        ?? r6 = (C0tG) obj;
        C02100Jr<C0tG, C0tG> c02100Jr = this.A00;
        final C0tG c0tG2 = r6;
        if (c02100Jr != null) {
            Queue<C02090Jq<?>> queue = C02090Jq.A01;
            synchronized (queue) {
                poll = queue.poll();
            }
            if (poll == null) {
                poll = new C02090Jq<>();
            }
            poll.A00 = r6;
            C0LO<C02090Jq<C0tG>, C0tG> c0lo = c02100Jr.A00;
            synchronized (c0lo) {
                c0tG = c0lo.A03.get(poll);
            }
            synchronized (queue) {
                queue.offer(poll);
            }
            C0tG c0tG3 = c0tG;
            if (c0tG3 == null) {
                synchronized (queue) {
                    poll2 = queue.poll();
                }
                if (poll2 == null) {
                    poll2 = new C02090Jq<>();
                }
                poll2.A00 = r6;
                c0lo.A03(poll2, r6);
                c0tG2 = r6;
            } else {
                c0tG2 = c0tG3;
            }
        }
        final int intValue = ((Integer) c06160ua.A00(A01)).intValue();
        return new C02110Js(c0tG2, new InterfaceC01790Ic<InputStream>(c0tG2, intValue) { // from class: X.0uT

            @VisibleForTesting
            public static final C0uU A06 = new Object() { // from class: X.0uU
            };
            public InputStream A00;
            public HttpURLConnection A01;
            public final int A02;
            public final C0uU A03;
            public final C0tG A04;
            public volatile boolean A05;

            /* JADX WARN: Incorrect types in method signature: (Ljava/net/URL;ILjava/net/URL;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)Ljava/io/InputStream; */
            private InputStream A00(URL url, URL url2, Map map, int i3) throws IOException {
                InputStream inputStream;
                if (i3 >= 5) {
                    throw new IOException("Too many (> 5) redirects!", -1) { // from class: X.0IP
                        public static final long serialVersionUID = 1;
                        public final int statusCode;

                        {
                            this.statusCode = r3;
                        }
                    };
                }
                if (url2 != null) {
                    try {
                        if (url.toURI().equals(url2.toURI())) {
                            throw new IOException("In re-direct loop", -1) { // from class: X.0IP
                                public static final long serialVersionUID = 1;
                                public final int statusCode;

                                {
                                    this.statusCode = r3;
                                }
                            };
                        }
                    } catch (URISyntaxException unused) {
                    }
                }
                this.A01 = (HttpURLConnection) url.openConnection();
                Iterator A0t = AnonymousClass001.A0t(map);
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    this.A01.addRequestProperty(AnonymousClass001.A0f(A0w), (String) A0w.getValue());
                }
                HttpURLConnection httpURLConnection = this.A01;
                int i4 = this.A02;
                httpURLConnection.setConnectTimeout(i4);
                this.A01.setReadTimeout(i4);
                this.A01.setUseCaches(false);
                this.A01.setDoInput(true);
                this.A01.setInstanceFollowRedirects(false);
                this.A01.connect();
                this.A00 = this.A01.getInputStream();
                if (this.A05) {
                    return null;
                }
                int responseCode = this.A01.getResponseCode();
                int i5 = responseCode / 100;
                if (AnonymousClass001.A1S(i5, 2)) {
                    HttpURLConnection httpURLConnection2 = this.A01;
                    if (TextUtils.isEmpty(httpURLConnection2.getContentEncoding())) {
                        inputStream = new FilterInputStream(httpURLConnection2.getInputStream(), httpURLConnection2.getContentLength()) { // from class: X.0LI
                            public int A00;
                            public final long A01;

                            @Override // java.io.FilterInputStream, java.io.InputStream
                            public final synchronized int available() throws IOException {
                                return (int) Math.max(this.A01 - this.A00, this.in.available());
                            }

                            @Override // java.io.FilterInputStream, java.io.InputStream
                            public final int read(byte[] bArr) throws IOException {
                                return read(bArr, 0, bArr.length);
                            }

                            private void A00(int i6) throws IOException {
                                if (i6 >= 0) {
                                    this.A00 += i6;
                                    return;
                                }
                                long j = this.A01;
                                int i7 = this.A00;
                                if (j - i7 > 0) {
                                    StringBuilder A0j = AnonymousClass001.A0j("Failed to read all expected data, expected: ");
                                    A0j.append(j);
                                    throw AnonymousClass001.A0J(AnonymousClass001.A0a(", but read: ", A0j, i7));
                                }
                            }

                            {
                                this.A01 = r2;
                            }

                            @Override // java.io.FilterInputStream, java.io.InputStream
                            public final synchronized int read(byte[] bArr, int i6, int i7) throws IOException {
                                int read;
                                read = super.read(bArr, i6, i7);
                                A00(read);
                                return read;
                            }

                            @Override // java.io.FilterInputStream, java.io.InputStream
                            public final synchronized int read() throws IOException {
                                int read;
                                read = super.read();
                                int i6 = -1;
                                if (read >= 0) {
                                    i6 = 1;
                                }
                                A00(i6);
                                return read;
                            }
                        };
                    } else {
                        if (Log.isLoggable("HttpUrlFetcher", 3)) {
                            httpURLConnection2.getContentEncoding();
                        }
                        inputStream = httpURLConnection2.getInputStream();
                    }
                    this.A00 = inputStream;
                    return inputStream;
                }
                if (!AnonymousClass001.A1S(i5, 3)) {
                    int i6 = -1;
                    if (responseCode == -1) {
                        throw new IOException(C03K.A03("Http request failed with status code: ", -1), i6) { // from class: X.0IP
                            public static final long serialVersionUID = 1;
                            public final int statusCode;

                            {
                                this.statusCode = i6;
                            }
                        };
                    }
                    throw new IOException(this.A01.getResponseMessage(), responseCode) { // from class: X.0IP
                        public static final long serialVersionUID = 1;
                        public final int statusCode;

                        {
                            this.statusCode = responseCode;
                        }
                    };
                }
                String headerField = this.A01.getHeaderField("Location");
                if (TextUtils.isEmpty(headerField)) {
                    throw new IOException("Received empty or null redirect url", -1) { // from class: X.0IP
                        public static final long serialVersionUID = 1;
                        public final int statusCode;

                        {
                            this.statusCode = responseCode;
                        }
                    };
                }
                URL url3 = new URL(url, headerField);
                A1r();
                return A00(url3, url, map, i3 + 1);
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void cancel() {
                this.A05 = true;
            }

            {
                C0uU c0uU = A06;
                this.A04 = c0tG2;
                this.A02 = intValue;
                this.A03 = c0uU;
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void A1r() {
                InputStream inputStream = this.A00;
                if (inputStream != null) {
                    try {
                        inputStream.close();
                    } catch (IOException unused) {
                    }
                }
                HttpURLConnection httpURLConnection = this.A01;
                if (httpURLConnection != null) {
                    httpURLConnection.disconnect();
                }
                this.A01 = null;
            }

            /* JADX WARN: Not initialized variable reg: 6, insn: 0x00b7: INVOKE (r6 I:X.0Ib), (r0 I:java.lang.Exception) INTERFACE call: X.0Ib.A6K(java.lang.Exception):void A[Catch: all -> 0x00c4, MD:(java.lang.Exception):void (m), TRY_ENTER, TRY_LEAVE] (LINE:183), block:B:61:0x00b7 */
            @Override // kotlin.InterfaceC01790Ic
            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super InputStream> interfaceC01780Ib) {
                InterfaceC01780Ib A6K;
                SystemClock.elapsedRealtimeNanos();
                try {
                    try {
                        C0tG c0tG4 = this.A04;
                        URL url = c0tG4.A01;
                        if (url == null) {
                            if (TextUtils.isEmpty(c0tG4.A00)) {
                                String str = c0tG4.A04;
                                if (TextUtils.isEmpty(str)) {
                                    URL url2 = c0tG4.A05;
                                    C0LR.A01(url2);
                                    str = url2.toString();
                                }
                                c0tG4.A00 = Uri.encode(str, "@#&=*+-_.,:!?()/~'%;$");
                            }
                            url = new URL(c0tG4.A00);
                            c0tG4.A01 = url;
                        }
                        C0tE c0tE = (C0tE) c0tG4.A03;
                        if (c0tE.A01 == null) {
                            synchronized (c0tE) {
                                if (c0tE.A01 == null) {
                                    HashMap A0p = AnonymousClass001.A0p();
                                    Iterator A0t = AnonymousClass001.A0t(c0tE.A00);
                                    while (A0t.hasNext()) {
                                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                                        List list = (List) A0w.getValue();
                                        StringBuilder A0g = AnonymousClass001.A0g();
                                        int size = list.size();
                                        for (int i3 = 0; i3 < size; i3++) {
                                            String str2 = ((C0tF) list.get(i3)).A00;
                                            if (!TextUtils.isEmpty(str2)) {
                                                A0g.append(str2);
                                                if (i3 != list.size() - 1) {
                                                    A0g.append(',');
                                                }
                                            }
                                        }
                                        String sb = A0g.toString();
                                        if (!TextUtils.isEmpty(sb)) {
                                            A0p.put(A0w.getKey(), sb);
                                        }
                                    }
                                    c0tE.A01 = Collections.unmodifiableMap(A0p);
                                }
                            }
                        }
                        interfaceC01780Ib.A68(A00(url, null, c0tE.A01, 0));
                    } catch (IOException e) {
                        A6K.A6K(e);
                    }
                } finally {
                    if (Log.isLoggable("HttpUrlFetcher", 2)) {
                        SystemClock.elapsedRealtimeNanos();
                    }
                }
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<InputStream> A37() {
                return InputStream.class;
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final C0IL A38() {
                return C0IL.REMOTE;
            }
        });
    }

    public C05810sm(@Nullable C02100Jr<C0tG, C0tG> c02100Jr) {
        this.A00 = c02100Jr;
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull C0tG c0tG) {
        return true;
    }

    public C05810sm() {
        this(null);
    }
}
