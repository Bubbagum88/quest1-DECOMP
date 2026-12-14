package kotlin;

import android.app.ActivityManager;
import android.content.ComponentCallbacks2;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.media.MediaDataSource;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.ParcelFileDescriptor;
import android.os.SystemClock;
import android.provider.MediaStore;
import android.text.TextUtils;
import android.util.Base64;
import android.util.DisplayMetrics;
import android.util.Log;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.bumptech.glide.GeneratedAppGlideModule;
import com.bumptech.glide.gifdecoder.GifDecoder;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import com.bumptech.glide.load.model.DataUrlLoader;
import com.facebook.acra.AppComponentStats;
import com.facebook.acra.util.JavaProcFileReader;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.DataUri;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.FilterInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.lang.reflect.InvocationTargetException;
import java.net.URL;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.PriorityBlockingQueue;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0Ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacks2C01670Ho implements ComponentCallbacks2 {
    public static volatile ComponentCallbacks2C01670Ho A0A;
    public static volatile boolean A0B;
    public final C01690Hq A00;
    public final C01760Hy A01;
    public final C0JM A02;
    public final C06100tr A03;
    public final C06010th A04;
    public final C0KY A05;
    public final C02210Ke A06;
    public final List<ComponentCallbacks2C06230ui> A07 = AnonymousClass001.A0m();
    public final C06300up A08;
    public final C0u9 A09;

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Nullable
    public static GeneratedAppGlideModule A00(Context context) {
        try {
            return (GeneratedAppGlideModule) AnonymousClass001.A0Q(context.getApplicationContext(), Class.forName("com.bumptech.glide.GeneratedAppGlideModuleImpl").getDeclaredConstructor(Context.class));
        } catch (ClassNotFoundException unused) {
            if (!Log.isLoggable("Glide", 5)) {
                return null;
            }
            Log.w("Glide", "Failed to find GeneratedAppGlideModule. You should include an annotationProcessor compile dependency on com.github.bumptech.glide:compiler in your application and a @GlideModule annotated AppGlideModule implementation or LibraryGlideModules will be silently ignored");
            return null;
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            throw new IllegalStateException("GeneratedAppGlideModuleImpl is implemented incorrectly. If you've manually implemented this class, remove your implementation. The Annotation processor will generate a correct implementation.", e);
        }
    }

    @NonNull
    public static ComponentCallbacks2C01670Ho A01(@NonNull Context context) {
        if (A0A == null) {
            GeneratedAppGlideModule A00 = A00(context.getApplicationContext());
            synchronized (ComponentCallbacks2C01670Ho.class) {
                if (A0A == null) {
                    if (A0B) {
                        throw AnonymousClass001.A0N("You cannot call Glide.get() in registerComponents(), use the provided Glide instance instead");
                    }
                    A0B = true;
                    A07(context, A00, new C01680Hp());
                    A0B = false;
                }
            }
        }
        return A0A;
    }

    public static C02210Ke A04(Context context) {
        C0LR.A02(context, "You cannot start a load on a not yet attached View or a Fragment where getActivity() returns null (which usually occurs when getActivity() is called before the Fragment is attached or after the Fragment is destroyed).");
        return A01(context).A06;
    }

    @VisibleForTesting
    public static synchronized void A06() {
        synchronized (ComponentCallbacks2C01670Ho.class) {
            if (A0A != null) {
                A0A.A00.getBaseContext().getApplicationContext().unregisterComponentCallbacks(A0A);
                C0u9 c0u9 = A0A.A09;
                C0J4 c0j4 = c0u9.A02;
                C0LM.A00(c0j4.A04);
                C0LM.A00(c0j4.A05);
                C0LM.A00(c0j4.A06);
                C0LM.A00(c0j4.A03);
                C0uA c0uA = c0u9.A03;
                synchronized (c0uA) {
                    if (c0uA.A01 != null) {
                        c0uA.A01.clear();
                    }
                }
                C01920Ir c01920Ir = c0u9.A00;
                c01920Ir.A04 = true;
                Executor executor = c01920Ir.A03;
                if (executor instanceof ExecutorService) {
                    C0LM.A00((ExecutorService) executor);
                }
            }
            A0A = null;
        }
    }

    @NonNull
    public static ComponentCallbacks2C06230ui A02(@NonNull Context context) {
        return A04(context).A06(context);
    }

    public static C02110Js A03(Context context, final Uri uri, C0IV c0iv, InterfaceC01860Ik interfaceC01860Ik) {
        final C01870Il c01870Il = new C01870Il(context.getContentResolver(), interfaceC01860Ik, A01(context).A03, A01(context).A01.A00());
        return new C02110Js(c0iv, new InterfaceC01790Ic<InputStream>(uri, c01870Il) { // from class: X.0uL
            public InputStream A00;
            public final Uri A01;
            public final C01870Il A02;

            @Override // kotlin.InterfaceC01790Ic
            public final void cancel() {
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
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super InputStream> interfaceC01780Ib) {
                try {
                    C01870Il c01870Il2 = this.A02;
                    Uri uri2 = this.A01;
                    String str = null;
                    try {
                        Cursor A7b = c01870Il2.A02.A7b(uri2);
                        if (A7b != null) {
                            try {
                                if (A7b.moveToFirst()) {
                                    str = A7b.getString(0);
                                    A7b.close();
                                }
                            } catch (SecurityException unused) {
                            } catch (Throwable th) {
                                A7b.close();
                                throw th;
                            }
                            A7b.close();
                        }
                    } catch (SecurityException unused2) {
                    } catch (Throwable th2) {
                        throw th2;
                    }
                    InputStream inputStream = null;
                    if (!TextUtils.isEmpty(str)) {
                        File file = new File(str);
                        if (file.exists() && 0 < file.length()) {
                            Uri fromFile = Uri.fromFile(file);
                            try {
                                inputStream = c01870Il2.A00.openInputStream(fromFile);
                            } catch (NullPointerException e) {
                                throw new FileNotFoundException(AnonymousClass001.A0V(fromFile, JavaProcFileReader.LS_SYMLINK_ARROW, AnonymousClass001.A0h(uri2, "NPE opening uri: "))).initCause(e);
                            }
                        }
                    }
                    if (inputStream != null) {
                        InputStream inputStream2 = null;
                        try {
                            inputStream2 = c01870Il2.A00.openInputStream(uri2);
                            int A00 = C0IU.A00(c01870Il2.A03, inputStream2, c01870Il2.A04);
                            if (inputStream2 != null) {
                                try {
                                    inputStream2.close();
                                } catch (IOException unused3) {
                                }
                            }
                            if (A00 != -1) {
                                inputStream = new FilterInputStream(inputStream, A00) { // from class: X.0Ig
                                    public static final byte[] A02 = {-1, -31, 0, 28, 69, 120, 105, 102, 0, 0, 77, 77, 0, 0, 0, 0, 0, 8, 0, 1, 1, 18, 0, 2, 0, 0, 0, 1, 0};
                                    public int A00;
                                    public final byte A01;

                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    public final boolean markSupported() {
                                        return false;
                                    }

                                    /* JADX WARN: Code restructure failed: missing block: B:4:0x000a, code lost:
                                    
                                        if (r1 > 0) goto L6;
                                     */
                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    /*
                                        Code decompiled incorrectly, please refer to instructions dump.
                                        To view partially-correct add '--show-bad-code' argument
                                    */
                                    public final int read(@androidx.annotation.NonNull byte[] r5, int r6, int r7) throws java.io.IOException {
                                        /*
                                            r4 = this;
                                            int r3 = r4.A00
                                            r0 = 31
                                            if (r3 <= r0) goto L12
                                            int r1 = super.read(r5, r6, r7)
                                        La:
                                            if (r1 <= 0) goto L11
                                        Lc:
                                            int r0 = r4.A00
                                            int r0 = r0 + r1
                                            r4.A00 = r0
                                        L11:
                                            return r1
                                        L12:
                                            if (r3 != r0) goto L1a
                                            byte r0 = r4.A01
                                            r5[r6] = r0
                                            r1 = 1
                                            goto Lc
                                        L1a:
                                            r2 = 2
                                            if (r3 >= r2) goto L23
                                            int r2 = r2 - r3
                                            int r1 = super.read(r5, r6, r2)
                                            goto La
                                        L23:
                                            int r0 = r0 - r3
                                            int r1 = java.lang.Math.min(r0, r7)
                                            byte[] r0 = kotlin.C01830Ig.A02
                                            int r3 = r3 - r2
                                            java.lang.System.arraycopy(r0, r3, r5, r6, r1)
                                            goto La
                                        */
                                        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01830Ig.read(byte[], int, int):int");
                                    }

                                    {
                                        if (A00 < -1 || A00 > 8) {
                                            throw AnonymousClass001.A0M(C03K.A03("Cannot add invalid orientation: ", A00));
                                        }
                                        this.A01 = (byte) A00;
                                    }

                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    public final void mark(int i) {
                                        throw AnonymousClass001.A0k();
                                    }

                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    public final void reset() throws IOException {
                                        throw AnonymousClass001.A0k();
                                    }

                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    public final long skip(long j) throws IOException {
                                        long skip = super.skip(j);
                                        if (skip > 0) {
                                            this.A00 = (int) (this.A00 + skip);
                                        }
                                        return skip;
                                    }

                                    @Override // java.io.FilterInputStream, java.io.InputStream
                                    public final int read() throws IOException {
                                        int read;
                                        int i = this.A00;
                                        if (i >= 2 && i <= 31) {
                                            if (i == 31) {
                                                read = this.A01;
                                            } else {
                                                read = A02[i - 2] & 255;
                                            }
                                        } else {
                                            read = super.read();
                                        }
                                        if (read != -1) {
                                            this.A00++;
                                        }
                                        return read;
                                    }
                                };
                            }
                        } catch (IOException | NullPointerException unused4) {
                            if (inputStream2 != null) {
                                try {
                                    inputStream2.close();
                                } catch (IOException unused5) {
                                }
                            }
                        } catch (Throwable th3) {
                            if (inputStream2 != null) {
                                try {
                                    inputStream2.close();
                                } catch (IOException unused6) {
                                }
                            }
                            throw th3;
                        }
                    }
                    this.A00 = inputStream;
                    interfaceC01780Ib.A68(inputStream);
                } catch (FileNotFoundException e2) {
                    interfaceC01780Ib.A6K(e2);
                }
            }

            {
                this.A01 = uri;
                this.A02 = c01870Il;
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<InputStream> A37() {
                return InputStream.class;
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final C0IL A38() {
                return C0IL.LOCAL;
            }
        });
    }

    @Nullable
    public static File A05(@NonNull Context context, @NonNull String str) {
        File cacheDir = context.getCacheDir();
        if (cacheDir != null) {
            File A01 = AnonymousClass002.A01(cacheDir, str);
            if (A01.mkdirs() || (A01.exists() && A01.isDirectory())) {
                return A01;
            }
        } else if (Log.isLoggable("Glide", 6)) {
            Log.e("Glide", "default disk cache dir is null");
            return null;
        }
        return null;
    }

    public final void A08() {
        C0LU.A04();
        this.A04.A01(0L);
        this.A02.A1s();
        C06100tr c06100tr = this.A03;
        synchronized (c06100tr) {
            C06100tr.A02(c06100tr, 0);
        }
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        A08();
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // android.content.ComponentCallbacks2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onTrimMemory(int r7) {
        /*
            r6 = this;
            kotlin.C0LU.A04()
            java.util.List<X.0ui> r0 = r6.A07
            java.util.Iterator r1 = r0.iterator()
        L9:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L19
            java.lang.Object r0 = r1.next()
            X.0ui r0 = (kotlin.ComponentCallbacks2C06230ui) r0
            r0.onTrimMemory(r7)
            goto L9
        L19:
            X.0th r5 = r6.A04
            r4 = 40
            if (r7 < r4) goto L30
            r2 = 0
        L21:
            r5.A01(r2)
        L24:
            X.0JM r0 = r6.A02
            r0.A9b(r7)
            X.0tr r1 = r6.A03
            monitor-enter(r1)
            if (r7 < r4) goto L46
            r0 = 0
            goto L40
        L30:
            r0 = 20
            if (r7 >= r0) goto L38
            r0 = 15
            if (r7 != r0) goto L24
        L38:
            monitor-enter(r5)
            long r2 = r5.A01     // Catch: java.lang.Throwable -> L5a
            monitor-exit(r5)
            r0 = 2
            long r2 = r2 / r0
            goto L21
        L40:
            kotlin.C06100tr.A02(r1, r0)     // Catch: java.lang.Throwable -> L44
            goto L55
        L44:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> L57
        L46:
            r0 = 20
            if (r7 >= r0) goto L4e
            r0 = 15
            if (r7 != r0) goto L55
        L4e:
            int r0 = r1.A01     // Catch: java.lang.Throwable -> L57
            int r0 = r0 / 2
            kotlin.C06100tr.A02(r1, r0)     // Catch: java.lang.Throwable -> L57
        L55:
            monitor-exit(r1)
            return
        L57:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        L5a:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ComponentCallbacks2C01670Ho.onTrimMemory(int):void");
    }

    /* JADX WARN: Type inference failed for: r6v5, types: [X.0L4] */
    public ComponentCallbacks2C01670Ho(@NonNull final Context context, @NonNull C06300up c06300up, @NonNull C0u9 c0u9, @NonNull final C0JM c0jm, @NonNull final C06100tr c06100tr, @NonNull C06010th c06010th, @NonNull C0KY c0ky, C02210Ke c02210Ke, @NonNull List list, @NonNull Map map) {
        List<C0IR> list2;
        List<C02260Kj<?>> list3;
        this.A09 = c0u9;
        this.A02 = c0jm;
        this.A03 = c06100tr;
        this.A04 = c06010th;
        this.A06 = c02210Ke;
        this.A05 = c0ky;
        this.A08 = c06300up;
        final Resources resources = context.getResources();
        C01760Hy c01760Hy = new C01760Hy();
        this.A01 = c01760Hy;
        C0IR c0ir = new C0IR() { // from class: X.0sV
            public static final byte[] A00 = "Exif\u0000\u0000".getBytes(Charset.forName("UTF-8"));
            public static final int[] A01 = {0, 1, 1, 2, 4, 8, 1, 1, 2, 4, 8, 4, 8};

            @NonNull
            public static ImageHeaderParser$ImageType A00(C0K6 c0k6) throws IOException {
                try {
                    int A4c = c0k6.A4c();
                    if (A4c == 65496) {
                        return ImageHeaderParser$ImageType.JPEG;
                    }
                    int A4d = (A4c << 8) | c0k6.A4d();
                    if (A4d == 4671814) {
                        return ImageHeaderParser$ImageType.GIF;
                    }
                    int A4d2 = (A4d << 8) | c0k6.A4d();
                    if (A4d2 == -1991225785) {
                        c0k6.skip(21L);
                        try {
                            return c0k6.A4d() >= 3 ? ImageHeaderParser$ImageType.PNG_A : ImageHeaderParser$ImageType.PNG;
                        } catch (C0K5 unused) {
                            return ImageHeaderParser$ImageType.PNG;
                        }
                    }
                    if (A4d2 != 1380533830) {
                        return ImageHeaderParser$ImageType.UNKNOWN;
                    }
                    c0k6.skip(4L);
                    if (((c0k6.A4c() << 16) | c0k6.A4c()) != 1464156752) {
                        return ImageHeaderParser$ImageType.UNKNOWN;
                    }
                    int A4c2 = (c0k6.A4c() << 16) | c0k6.A4c();
                    if ((A4c2 & (-256)) != 1448097792) {
                        return ImageHeaderParser$ImageType.UNKNOWN;
                    }
                    int i = A4c2 & 255;
                    if (i == 88) {
                        c0k6.skip(4L);
                        return (c0k6.A4d() & 16) != 0 ? ImageHeaderParser$ImageType.WEBP_A : ImageHeaderParser$ImageType.WEBP;
                    }
                    if (i != 76) {
                        return ImageHeaderParser$ImageType.WEBP;
                    }
                    c0k6.skip(4L);
                    return (c0k6.A4d() & 8) != 0 ? ImageHeaderParser$ImageType.WEBP_A : ImageHeaderParser$ImageType.WEBP;
                } catch (C0K5 unused2) {
                    return ImageHeaderParser$ImageType.UNKNOWN;
                }
            }

            /* JADX WARN: Code restructure failed: missing block: B:42:0x006c, code lost:
            
                r1 = java.nio.ByteBuffer.wrap(r8);
                r3 = java.nio.ByteOrder.BIG_ENDIAN;
                r9 = (java.nio.ByteBuffer) r1.order(r3).limit(r6);
             */
            /* JADX WARN: Code restructure failed: missing block: B:43:0x0083, code lost:
            
                if ((r9.remaining() - 6) < 2) goto L37;
             */
            /* JADX WARN: Code restructure failed: missing block: B:45:0x008b, code lost:
            
                if (r9.getShort(6) != 18761) goto L37;
             */
            /* JADX WARN: Code restructure failed: missing block: B:46:0x008d, code lost:
            
                r3 = java.nio.ByteOrder.LITTLE_ENDIAN;
             */
            /* JADX WARN: Code restructure failed: missing block: B:47:0x008f, code lost:
            
                r9.order(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:48:0x009a, code lost:
            
                if ((r9.remaining() - 10) < 4) goto L43;
             */
            /* JADX WARN: Code restructure failed: missing block: B:49:0x009c, code lost:
            
                r1 = r9.getInt(10);
             */
            /* JADX WARN: Code restructure failed: missing block: B:50:0x00a0, code lost:
            
                r6 = r1 + 6;
             */
            /* JADX WARN: Code restructure failed: missing block: B:51:0x00a7, code lost:
            
                if ((r9.remaining() - r6) < 2) goto L73;
             */
            /* JADX WARN: Code restructure failed: missing block: B:52:0x00a9, code lost:
            
                r5 = r9.getShort(r6);
                r4 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:53:0x00b1, code lost:
            
                if (r4 >= r5) goto L95;
             */
            /* JADX WARN: Code restructure failed: missing block: B:54:0x00b3, code lost:
            
                r11 = (r6 + 2) + (r4 * 12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:55:0x00bd, code lost:
            
                if ((r9.remaining() - r11) < 2) goto L96;
             */
            /* JADX WARN: Code restructure failed: missing block: B:57:0x00c5, code lost:
            
                if (r9.getShort(r11) != 274) goto L97;
             */
            /* JADX WARN: Code restructure failed: missing block: B:58:0x00c7, code lost:
            
                r2 = r11 + 2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:59:0x00ce, code lost:
            
                if ((r9.remaining() - r2) < 2) goto L98;
             */
            /* JADX WARN: Code restructure failed: missing block: B:60:0x00d0, code lost:
            
                r12 = r9.getShort(r2);
             */
            /* JADX WARN: Code restructure failed: missing block: B:61:0x00d5, code lost:
            
                if (r12 < 1) goto L99;
             */
            /* JADX WARN: Code restructure failed: missing block: B:63:0x00d9, code lost:
            
                if (r12 > 12) goto L100;
             */
            /* JADX WARN: Code restructure failed: missing block: B:64:0x00db, code lost:
            
                r2 = r11 + 4;
             */
            /* JADX WARN: Code restructure failed: missing block: B:65:0x00e2, code lost:
            
                if ((r9.remaining() - r2) < 4) goto L101;
             */
            /* JADX WARN: Code restructure failed: missing block: B:66:0x00e4, code lost:
            
                r3 = r9.getInt(r2);
             */
            /* JADX WARN: Code restructure failed: missing block: B:67:0x00e8, code lost:
            
                if (r3 < 0) goto L102;
             */
            /* JADX WARN: Code restructure failed: missing block: B:68:0x00ea, code lost:
            
                r3 = r3 + kotlin.C0sV.A01[r12];
             */
            /* JADX WARN: Code restructure failed: missing block: B:69:0x00ef, code lost:
            
                if (r3 > 4) goto L103;
             */
            /* JADX WARN: Code restructure failed: missing block: B:70:0x00f1, code lost:
            
                r2 = r11 + 8;
             */
            /* JADX WARN: Code restructure failed: missing block: B:71:0x00f3, code lost:
            
                if (r2 < 0) goto L104;
             */
            /* JADX WARN: Code restructure failed: missing block: B:73:0x00f9, code lost:
            
                if (r2 > r9.remaining()) goto L105;
             */
            /* JADX WARN: Code restructure failed: missing block: B:74:0x00fb, code lost:
            
                if (r3 < 0) goto L106;
             */
            /* JADX WARN: Code restructure failed: missing block: B:76:0x0102, code lost:
            
                if ((r3 + r2) > r9.remaining()) goto L107;
             */
            /* JADX WARN: Code restructure failed: missing block: B:79:0x0109, code lost:
            
                if ((r9.remaining() - r2) < 2) goto L72;
             */
            /* JADX WARN: Code restructure failed: missing block: B:80:0x010b, code lost:
            
                r0 = r9.getShort(r2);
             */
            /* JADX WARN: Code restructure failed: missing block: B:82:0x0113, code lost:
            
                r0 = -1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:84:0x0110, code lost:
            
                r4 = r4 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:97:0x00af, code lost:
            
                r1 = -1;
             */
            @Override // kotlin.C0IR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final int A3y(@androidx.annotation.NonNull kotlin.C06100tr r14, @androidx.annotation.NonNull java.io.InputStream r15) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 289
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0sV.A3y(X.0tr, java.io.InputStream):int");
            }

            @Override // kotlin.C0IR
            @NonNull
            public final ImageHeaderParser$ImageType A4Z(@NonNull InputStream inputStream) throws IOException {
                C0LR.A01(inputStream);
                return A00(new C0sW(inputStream));
            }

            @Override // kotlin.C0IR
            @NonNull
            public final ImageHeaderParser$ImageType A4a(@NonNull final ByteBuffer byteBuffer) throws IOException {
                C0LR.A01(byteBuffer);
                return A00(new C0K6(byteBuffer) { // from class: X.0sX
                    public final ByteBuffer A00;

                    @Override // kotlin.C0K6
                    public final short A4d() throws C0K5 {
                        ByteBuffer byteBuffer2 = this.A00;
                        if (byteBuffer2.remaining() >= 1) {
                            return (short) (byteBuffer2.get() & 255);
                        }
                        throw new C0K5();
                    }

                    @Override // kotlin.C0K6
                    public final int A7h(byte[] bArr, int i) {
                        ByteBuffer byteBuffer2 = this.A00;
                        int min = Math.min(i, byteBuffer2.remaining());
                        if (min == 0) {
                            return -1;
                        }
                        byteBuffer2.get(bArr, 0, min);
                        return min;
                    }

                    @Override // kotlin.C0K6
                    public final long skip(long j) {
                        ByteBuffer byteBuffer2 = this.A00;
                        int min = (int) Math.min(byteBuffer2.remaining(), j);
                        byteBuffer2.position(byteBuffer2.position() + min);
                        return min;
                    }

                    {
                        this.A00 = byteBuffer;
                        byteBuffer.order(ByteOrder.BIG_ENDIAN);
                    }

                    @Override // kotlin.C0K6
                    public final int A4c() throws C0K5 {
                        return (A4d() << 8) | A4d();
                    }
                });
            }
        };
        C02280Kl c02280Kl = c01760Hy.A05;
        synchronized (c02280Kl) {
            list2 = c02280Kl.A00;
            list2.add(c0ir);
        }
        C0IR c0ir2 = new C0IR() { // from class: X.0sN
            @Override // kotlin.C0IR
            public final int A3y(@NonNull C06100tr c06100tr2, @NonNull InputStream inputStream) throws IOException {
                int A0K = new C2UJ(inputStream).A0K();
                if (A0K == 0) {
                    return -1;
                }
                return A0K;
            }

            @Override // kotlin.C0IR
            @NonNull
            public final ImageHeaderParser$ImageType A4Z(@NonNull InputStream inputStream) {
                return ImageHeaderParser$ImageType.UNKNOWN;
            }

            @Override // kotlin.C0IR
            @NonNull
            public final ImageHeaderParser$ImageType A4a(@NonNull ByteBuffer byteBuffer) {
                return ImageHeaderParser$ImageType.UNKNOWN;
            }
        };
        synchronized (c02280Kl) {
            list2.add(c0ir2);
        }
        final List<C0IR> A00 = c01760Hy.A00();
        final C0IZ<ByteBuffer, C05650rw> c0iz = new C0IZ<ByteBuffer, C05650rw>(context, c0jm, c06100tr, A00) { // from class: X.0ry
            public static final C0KN A05 = new Object() { // from class: X.0KN
            };
            public static final C0KO A06 = new C0KO();
            public final Context A00;
            public final C0KN A01;
            public final C0KO A02;
            public final InterfaceC05660rx A03;
            public final List<C0IR> A04;

            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/List<LX/0IR;>;LX/0JM;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)V */
            {
                C0KO c0ko = A06;
                C0KN c0kn = A05;
                this.A00 = context.getApplicationContext();
                this.A04 = A00;
                this.A01 = c0kn;
                this.A03 = new InterfaceC05660rx(c0jm, c06100tr);
                this.A02 = c0ko;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                Queue<C0IK> queue;
                C0IK poll;
                Bitmap.Config config;
                ByteBuffer byteBuffer = (ByteBuffer) obj;
                C0KO c0ko = this.A02;
                synchronized (c0ko) {
                    queue = c0ko.A00;
                    poll = queue.poll();
                    if (poll == null) {
                        poll = new C0IK();
                    }
                    poll.A04(byteBuffer);
                }
                try {
                    SystemClock.elapsedRealtimeNanos();
                    try {
                        C0IJ A03 = poll.A03();
                        C0s2<C05650rw> c0s2 = null;
                        if (A03.A02 > 0 && A03.A05 == 0) {
                            Bitmap.Config config2 = c06160ua.A00(C0KU.A00) == C0IM.PREFER_RGB_565 ? Bitmap.Config.RGB_565 : Bitmap.Config.ARGB_8888;
                            int min = Math.min(A03.A04 / i2, A03.A06 / i);
                            C0uh c0uh = new C0uh(A03, this.A03, byteBuffer, Math.max(1, min == 0 ? 0 : Integer.highestOneBit(min)));
                            Bitmap.Config config3 = Bitmap.Config.ARGB_8888;
                            if (config2 != config3 && config2 != (config = Bitmap.Config.RGB_565)) {
                                StringBuilder A0h = AnonymousClass001.A0h(config2, "Unsupported format: ");
                                A0h.append(", must be one of ");
                                A0h.append(config3);
                                throw AnonymousClass001.A0M(AnonymousClass001.A0V(config, " or ", A0h));
                            }
                            c0uh.A05 = config2;
                            c0uh.A02 = (c0uh.A02 + 1) % c0uh.A07.A02;
                            Bitmap A01 = c0uh.A01();
                            if (A01 != null) {
                                c0s2 = new C0s2<C05650rw>(new C05650rw(new C0KP(new C0KT(A01, ComponentCallbacks2C01670Ho.A01(this.A00), c0uh, (C0MT) C0MT.A00, i, i2)))) { // from class: X.0Ly
                                    @Override // kotlin.C0JH
                                    public final void A7j() {
                                        C06100tr c06100tr2;
                                        C06100tr c06100tr3;
                                        C06100tr c06100tr4;
                                        C05650rw c05650rw = (C05650rw) this.A00;
                                        c05650rw.stop();
                                        c05650rw.A04 = true;
                                        C0KT c0kt = c05650rw.A09.A00;
                                        c0kt.A0G.clear();
                                        Bitmap bitmap = c0kt.A03;
                                        if (bitmap != null) {
                                            c0kt.A0F.A7Y(bitmap);
                                            c0kt.A03 = null;
                                        }
                                        c0kt.A09 = false;
                                        C08L c08l = c0kt.A05;
                                        if (c08l != null) {
                                            c0kt.A0D.clear(c08l);
                                            c0kt.A05 = null;
                                        }
                                        C08L c08l2 = c0kt.A06;
                                        if (c08l2 != null) {
                                            c0kt.A0D.clear(c08l2);
                                            c0kt.A06 = null;
                                        }
                                        C08L c08l3 = c0kt.A07;
                                        if (c08l3 != null) {
                                            c0kt.A0D.clear(c08l3);
                                            c0kt.A07 = null;
                                        }
                                        C0uh c0uh2 = c0kt.A0E;
                                        c0uh2.A07 = null;
                                        byte[] bArr = c0uh2.A0C;
                                        if (bArr != null && (c06100tr4 = c0uh2.A0I.A01) != null) {
                                            c06100tr4.A05(bArr);
                                        }
                                        int[] iArr = c0uh2.A0G;
                                        if (iArr != null && (c06100tr3 = c0uh2.A0I.A01) != null) {
                                            c06100tr3.A05(iArr);
                                        }
                                        Bitmap bitmap2 = c0uh2.A06;
                                        if (bitmap2 != null) {
                                            c0uh2.A0I.A00.A7Y(bitmap2);
                                        }
                                        c0uh2.A06 = null;
                                        c0uh2.A09 = null;
                                        c0uh2.A08 = null;
                                        byte[] bArr2 = c0uh2.A0B;
                                        if (bArr2 != null && (c06100tr2 = c0uh2.A0I.A01) != null) {
                                            c06100tr2.A05(bArr2);
                                        }
                                        c0kt.A08 = true;
                                    }

                                    @Override // kotlin.C0JH
                                    public final int getSize() {
                                        C0KT c0kt = ((C05650rw) this.A00).A09.A00;
                                        C0uh c0uh2 = c0kt.A0E;
                                        return c0uh2.A09.limit() + c0uh2.A0C.length + (c0uh2.A0G.length << 2) + c0kt.A00;
                                    }

                                    @Override // kotlin.C0s2, kotlin.C0JE
                                    public final void initialize() {
                                        ((C05650rw) this.A00).A09.A00.A03.prepareToDraw();
                                    }

                                    @Override // kotlin.C0JH
                                    @NonNull
                                    public final Class<C05650rw> A4C() {
                                        return C05650rw.class;
                                    }
                                };
                            }
                        }
                        return c0s2;
                    } finally {
                        if (Log.isLoggable("BufferGifDecoder", 2)) {
                            SystemClock.elapsedRealtimeNanos();
                        }
                    }
                } finally {
                    synchronized (c0ko) {
                        poll.A02 = null;
                        poll.A01 = 0 == true ? 1 : 0;
                        queue.offer(poll);
                    }
                }
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                final ByteBuffer byteBuffer = (ByteBuffer) obj;
                if (!AnonymousClass001.A1Y(c06160ua.A00(C0KU.A01))) {
                    if ((byteBuffer == null ? ImageHeaderParser$ImageType.UNKNOWN : C0IU.A01(new C0IT() { // from class: X.0uf
                        @Override // kotlin.C0IT
                        public final ImageHeaderParser$ImageType A4Y(C0IR c0ir3) throws IOException {
                            return c0ir3.A4a(byteBuffer);
                        }
                    }, this.A04)) == ImageHeaderParser$ImageType.GIF) {
                        return true;
                    }
                }
                return false;
            }
        };
        final C0s6 c0s6 = new C0s6(c0jm, new C0KL<ParcelFileDescriptor>() { // from class: X.0s7
            @Override // kotlin.C0KL
            public final /* bridge */ /* synthetic */ void A50(MediaMetadataRetriever mediaMetadataRetriever, ParcelFileDescriptor parcelFileDescriptor) {
                mediaMetadataRetriever.setDataSource(parcelFileDescriptor.getFileDescriptor());
            }
        });
        final C0KA c0ka = new C0KA(resources.getDisplayMetrics(), c0jm, c06100tr, c01760Hy.A00());
        final C0IZ<ByteBuffer, Bitmap> c0iz2 = new C0IZ<ByteBuffer, Bitmap>(c0ka) { // from class: X.0sY
            public final C0KA A00;

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                InputStream inputStream = new InputStream((ByteBuffer) obj) { // from class: X.0LF
                    public int A00 = -1;

                    @NonNull
                    public final ByteBuffer A01;

                    @Override // java.io.InputStream
                    public final synchronized void mark(int i3) {
                        this.A00 = this.A01.position();
                    }

                    @Override // java.io.InputStream
                    public final boolean markSupported() {
                        return true;
                    }

                    @Override // java.io.InputStream
                    public final synchronized void reset() throws IOException {
                        int i3 = this.A00;
                        if (i3 == -1) {
                            throw AnonymousClass001.A0J("Cannot reset to unset mark position");
                        }
                        this.A01.position(i3);
                    }

                    @Override // java.io.InputStream
                    public final int available() {
                        return this.A01.remaining();
                    }

                    @Override // java.io.InputStream
                    public final int read(@NonNull byte[] bArr, int i3, int i4) throws IOException {
                        ByteBuffer byteBuffer = this.A01;
                        if (!byteBuffer.hasRemaining()) {
                            return -1;
                        }
                        int min = Math.min(i4, byteBuffer.remaining());
                        byteBuffer.get(bArr, i3, min);
                        return min;
                    }

                    @Override // java.io.InputStream
                    public final long skip(long j) throws IOException {
                        ByteBuffer byteBuffer = this.A01;
                        if (!byteBuffer.hasRemaining()) {
                            return -1L;
                        }
                        long min = Math.min(j, byteBuffer.remaining());
                        byteBuffer.position((int) (byteBuffer.position() + min));
                        return min;
                    }

                    {
                        this.A01 = r2;
                    }

                    @Override // java.io.InputStream
                    public final int read() {
                        ByteBuffer byteBuffer = this.A01;
                        if (!byteBuffer.hasRemaining()) {
                            return -1;
                        }
                        return byteBuffer.get() & 255;
                    }
                };
                C0KA c0ka2 = this.A00;
                return C0KA.A01(c06160ua, C0KA.A0A, c0ka2, new C0sM(c0ka2.A02, inputStream, c0ka2.A04), i, i2);
            }

            {
                this.A00 = c0ka;
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        };
        final C0IZ<InputStream, Bitmap> c0iz3 = new C0IZ<InputStream, Bitmap>(c06100tr, c0ka) { // from class: X.0sG
            public final C06100tr A00;
            public final C0KA A01;

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                final C0KF c0kf;
                boolean z;
                final C0LJ poll;
                InputStream inputStream = (InputStream) obj;
                if (inputStream instanceof C0KF) {
                    c0kf = (C0KF) inputStream;
                    z = false;
                } else {
                    c0kf = new C0KF(this.A00, inputStream);
                    z = true;
                }
                Queue<C0LJ> queue = C0LJ.A02;
                synchronized (queue) {
                    poll = queue.poll();
                }
                if (poll == null) {
                    poll = new C0LJ();
                }
                poll.A01 = c0kf;
                FilterInputStream filterInputStream = new FilterInputStream(poll) { // from class: X.0LP
                    public int A00 = Integer.MIN_VALUE;

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final synchronized void mark(int i3) {
                        super.mark(i3);
                        this.A00 = i3;
                    }

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final int read(@NonNull byte[] bArr, int i3, int i4) throws IOException {
                        long j = i4;
                        int i5 = this.A00;
                        if (i5 == 0) {
                            j = -1;
                        } else if (i5 != Integer.MIN_VALUE) {
                            long j2 = i5;
                            if (j > j2) {
                                j = j2;
                            }
                        }
                        int i6 = (int) j;
                        if (i6 == -1) {
                            return -1;
                        }
                        int read = super.read(bArr, i3, i6);
                        A00(read);
                        return read;
                    }

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final synchronized void reset() throws IOException {
                        super.reset();
                        this.A00 = Integer.MIN_VALUE;
                    }

                    private void A00(long j) {
                        int i3 = this.A00;
                        if (i3 == Integer.MIN_VALUE || j == -1) {
                            return;
                        }
                        this.A00 = (int) (i3 - j);
                    }

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final int available() throws IOException {
                        int i3 = this.A00;
                        return i3 == Integer.MIN_VALUE ? super.available() : Math.min(i3, super.available());
                    }

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final long skip(long j) throws IOException {
                        int i3 = this.A00;
                        if (i3 == 0) {
                            return 0L;
                        }
                        if (i3 != Integer.MIN_VALUE) {
                            long j2 = i3;
                            if (j > j2) {
                                j = j2;
                            }
                        }
                        if (j == -1) {
                            return 0L;
                        }
                        long skip = super.skip(j);
                        A00(skip);
                        return skip;
                    }

                    @Override // java.io.FilterInputStream, java.io.InputStream
                    public final int read() throws IOException {
                        int i3 = this.A00;
                        if (i3 != 0) {
                            if (i3 != Integer.MIN_VALUE) {
                                long j = i3;
                                if (1 > j && j == -1) {
                                    return -1;
                                }
                            }
                            int read = super.read();
                            A00(1L);
                            return read;
                        }
                        return -1;
                    }
                };
                C0K9 c0k9 = new C0K9(c0kf, poll) { // from class: X.0sH
                    public final C0KF A00;
                    public final C0LJ A01;

                    @Override // kotlin.C0K9
                    public final void A69(Bitmap bitmap, C0JM c0jm2) throws IOException {
                        IOException iOException = this.A01.A00;
                        if (iOException != null) {
                            if (bitmap == null) {
                                throw iOException;
                            }
                            c0jm2.A7Y(bitmap);
                            throw iOException;
                        }
                    }

                    @Override // kotlin.C0K9
                    public final void A6W() {
                        C0KF c0kf2 = this.A00;
                        synchronized (c0kf2) {
                            c0kf2.A00 = c0kf2.A05.length;
                        }
                    }

                    {
                        this.A00 = c0kf;
                        this.A01 = poll;
                    }
                };
                try {
                    C0KA c0ka2 = this.A01;
                    C0JH A01 = C0KA.A01(c06160ua, c0k9, c0ka2, new C0sM(c0ka2.A02, filterInputStream, c0ka2.A04), i, i2);
                    poll.A00 = null;
                    poll.A01 = null;
                    synchronized (queue) {
                        queue.offer(poll);
                    }
                    if (z) {
                        c0kf.A01();
                    }
                    return A01;
                } catch (Throwable th) {
                    poll.A00 = null;
                    poll.A01 = null;
                    synchronized (queue) {
                        queue.offer(poll);
                        if (z) {
                            c0kf.A01();
                        }
                        throw th;
                    }
                }
            }

            {
                this.A01 = c0ka;
                this.A00 = c06100tr;
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        };
        final C0s1 c0s1 = new C0s1(context);
        InterfaceC02130Ju<Integer, InputStream> interfaceC02130Ju = new InterfaceC02130Ju<Integer, InputStream>(resources) { // from class: X.0t4
            public final Resources A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Integer, InputStream> A1U(C0K0 c0k0) {
                return new C0t2(this.A00, c0k0.A00(Uri.class, InputStream.class));
            }

            {
                this.A00 = resources;
            }
        };
        InterfaceC02130Ju<Integer, Uri> interfaceC02130Ju2 = new InterfaceC02130Ju<Integer, Uri>(resources) { // from class: X.0t3
            public final Resources A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Integer, Uri> A1U(C0K0 c0k0) {
                return new C0t2(this.A00, new C05890su());
            }

            {
                this.A00 = resources;
            }
        };
        InterfaceC02130Ju<Integer, ParcelFileDescriptor> interfaceC02130Ju3 = new InterfaceC02130Ju<Integer, ParcelFileDescriptor>(resources) { // from class: X.0t5
            public final Resources A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Integer, ParcelFileDescriptor> A1U(C0K0 c0k0) {
                return new C0t2(this.A00, c0k0.A00(Uri.class, ParcelFileDescriptor.class));
            }

            {
                this.A00 = resources;
            }
        };
        InterfaceC02130Ju<Integer, AssetFileDescriptor> interfaceC02130Ju4 = new InterfaceC02130Ju<Integer, AssetFileDescriptor>(resources) { // from class: X.0t6
            public final Resources A00;

            @Override // kotlin.InterfaceC02130Ju
            public final InterfaceC02120Jt<Integer, AssetFileDescriptor> A1U(C0K0 c0k0) {
                return new C0t2(this.A00, c0k0.A00(Uri.class, AssetFileDescriptor.class));
            }

            {
                this.A00 = resources;
            }
        };
        final C0MR c0mr = new C0MR(c06100tr);
        final C0KV<Bitmap, byte[]> c0kv = new C0KV<Bitmap, byte[]>() { // from class: X.0rt
            public final Bitmap.CompressFormat A00 = Bitmap.CompressFormat.JPEG;

            /* JADX WARN: Incorrect types in method signature: (LX/0JH<Landroid/graphics/Bitmap;>;LX/0ua;)LX/0JH<[B>; */
            @Override // kotlin.C0KV
            @Nullable
            public final C0JH A9Z(@NonNull C06160ua c06160ua, @NonNull C0JH c0jh) {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                ((Bitmap) c0jh.get()).compress(this.A00, 100, byteArrayOutputStream);
                c0jh.A7j();
                return new C0s3(byteArrayOutputStream.toByteArray());
            }
        };
        final C0KV<C05650rw, byte[]> c0kv2 = new C0KV<C05650rw, byte[]>() { // from class: X.0rq
            /* JADX WARN: Incorrect types in method signature: (LX/0JH<LX/0rw;>;LX/0ua;)LX/0JH<[B>; */
            @Override // kotlin.C0KV
            @Nullable
            public final C0JH A9Z(@NonNull C06160ua c06160ua, @NonNull C0JH c0jh) {
                return new C0s3(C0LH.A01(((C05650rw) c0jh.get()).A09.A00.A0E.A09.asReadOnlyBuffer()));
            }
        };
        ContentResolver contentResolver = context.getContentResolver();
        C0IO<ByteBuffer> c0io = new C0IO<ByteBuffer>() { // from class: X.0tT
            @Override // kotlin.C0IO
            public final /* bridge */ /* synthetic */ boolean A2N(@NonNull C06160ua c06160ua, @NonNull File file, @NonNull Object obj) {
                try {
                    C0LH.A00(file, (ByteBuffer) obj);
                    return true;
                } catch (IOException unused) {
                    return false;
                }
            }
        };
        C02270Kk c02270Kk = c01760Hy.A04;
        synchronized (c02270Kk) {
            list3 = c02270Kk.A00;
            list3.add(new C02260Kj<>(c0io, ByteBuffer.class));
        }
        C0IO<InputStream> c0io2 = new C0IO<InputStream>(c06100tr) { // from class: X.0t1
            public final C06100tr A00;

            @Override // kotlin.C0IO
            public final /* bridge */ /* synthetic */ boolean A2N(@NonNull C06160ua c06160ua, @NonNull File file, @NonNull Object obj) {
                InputStream inputStream = (InputStream) obj;
                C06100tr c06100tr2 = this.A00;
                byte[] bArr = (byte[]) c06100tr2.A04(byte[].class, 65536);
                boolean z = false;
                try {
                    try {
                        FileOutputStream fileOutputStream = new FileOutputStream(file);
                        while (true) {
                            try {
                                int read = inputStream.read(bArr);
                                if (read == -1) {
                                    break;
                                }
                                fileOutputStream.write(bArr, 0, read);
                            } catch (IOException unused) {
                                fileOutputStream.close();
                            } catch (Throwable th) {
                                th = th;
                                try {
                                    fileOutputStream.close();
                                } catch (IOException unused2) {
                                }
                                c06100tr2.A05(bArr);
                                throw th;
                            }
                        }
                        fileOutputStream.close();
                        z = true;
                        fileOutputStream.close();
                    } catch (Throwable th2) {
                        th = th2;
                    }
                } catch (IOException unused3) {
                }
                c06100tr2.A05(bArr);
                return z;
            }

            {
                this.A00 = c06100tr;
            }
        };
        synchronized (c02270Kk) {
            list3.add(new C02260Kj<>(c0io2, InputStream.class));
        }
        c01760Hy.A02(c0iz2, ByteBuffer.class, Bitmap.class, "Bitmap");
        c01760Hy.A02(c0iz3, InputStream.class, Bitmap.class, "Bitmap");
        c01760Hy.A02(new C0IZ<ParcelFileDescriptor, Bitmap>(c0ka) { // from class: X.0sJ
            public final C0KA A00;

            @Override // kotlin.C0IZ
            @Nullable
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                final ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) obj;
                C0KA c0ka2 = this.A00;
                final List<C0IR> list4 = c0ka2.A04;
                final C06100tr c06100tr2 = c0ka2.A02;
                return C0KA.A01(c06160ua, C0KA.A0A, c0ka2, new C0KD(parcelFileDescriptor, c06100tr2, list4) { // from class: X.0sL
                    public final C0uO A00;
                    public final C06100tr A01;
                    public final List<C0IR> A02;

                    @Override // kotlin.C0KD
                    public final void A9L() {
                    }

                    @Override // kotlin.C0KD
                    @Nullable
                    public final Bitmap A2E(BitmapFactory.Options options) throws IOException {
                        return BitmapFactory.decodeFileDescriptor(this.A00.A8D().getFileDescriptor(), null, options);
                    }

                    @Override // kotlin.C0KD
                    public final int A3W() throws IOException {
                        List<C0IR> list5 = this.A02;
                        final C0uO c0uO = this.A00;
                        final C06100tr c06100tr3 = this.A01;
                        C0IS c0is = new C0IS() { // from class: X.0uc
                            @Override // kotlin.C0IS
                            public final int A3x(C0IR c0ir3) throws IOException {
                                try {
                                    C0uO c0uO2 = C0uO.this;
                                    FileInputStream fileInputStream = new FileInputStream(c0uO2.A8D().getFileDescriptor());
                                    C06100tr c06100tr4 = c06100tr3;
                                    C0KF c0kf = new C0KF(c06100tr4, fileInputStream);
                                    try {
                                        int A3y = c0ir3.A3y(c06100tr4, c0kf);
                                        try {
                                            c0kf.close();
                                        } catch (IOException unused) {
                                        }
                                        c0uO2.A8D();
                                        return A3y;
                                    } catch (Throwable th) {
                                        th = th;
                                        try {
                                            c0kf.close();
                                        } catch (IOException unused2) {
                                        }
                                        C0uO.this.A8D();
                                        throw th;
                                    }
                                } catch (Throwable th2) {
                                    th = th2;
                                }
                            }
                        };
                        int size = list5.size();
                        for (int i3 = 0; i3 < size; i3++) {
                            int A3x = c0is.A3x(list5.get(i3));
                            if (A3x != -1) {
                                return A3x;
                            }
                        }
                        return -1;
                    }

                    @Override // kotlin.C0KD
                    public final ImageHeaderParser$ImageType A3X() throws IOException {
                        List<C0IR> list5 = this.A02;
                        final C0uO c0uO = this.A00;
                        final C06100tr c06100tr3 = this.A01;
                        return C0IU.A01(new C0IT() { // from class: X.0ue
                            @Override // kotlin.C0IT
                            public final ImageHeaderParser$ImageType A4Y(C0IR c0ir3) throws IOException {
                                try {
                                    C0uO c0uO2 = C0uO.this;
                                    C0KF c0kf = new C0KF(c06100tr3, new FileInputStream(c0uO2.A8D().getFileDescriptor()));
                                    try {
                                        ImageHeaderParser$ImageType A4Z = c0ir3.A4Z(c0kf);
                                        try {
                                            c0kf.close();
                                        } catch (IOException unused) {
                                        }
                                        c0uO2.A8D();
                                        return A4Z;
                                    } catch (Throwable th) {
                                        th = th;
                                        try {
                                            c0kf.close();
                                        } catch (IOException unused2) {
                                        }
                                        C0uO.this.A8D();
                                        throw th;
                                    }
                                } catch (Throwable th2) {
                                    th = th2;
                                }
                            }
                        }, list5);
                    }

                    /* JADX WARN: Incorrect types in method signature: (Landroid/os/ParcelFileDescriptor;Ljava/util/List<LX/0IR;>;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)V */
                    {
                        C0LR.A01(c06100tr2);
                        this.A01 = c06100tr2;
                        C0LR.A01(list4);
                        this.A02 = list4;
                        this.A00 = new C0uO(parcelFileDescriptor);
                    }
                }, i, i2);
            }

            {
                this.A00 = c0ka;
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        }, ParcelFileDescriptor.class, Bitmap.class, "Bitmap");
        c01760Hy.A02(c0s6, ParcelFileDescriptor.class, Bitmap.class, "Bitmap");
        c01760Hy.A02(new C0s6(c0jm, new C0KL<AssetFileDescriptor>() { // from class: X.0s9
            @Override // kotlin.C0KL
            public final /* bridge */ /* synthetic */ void A50(MediaMetadataRetriever mediaMetadataRetriever, AssetFileDescriptor assetFileDescriptor) {
                AssetFileDescriptor assetFileDescriptor2 = assetFileDescriptor;
                mediaMetadataRetriever.setDataSource(assetFileDescriptor2.getFileDescriptor(), assetFileDescriptor2.getStartOffset(), assetFileDescriptor2.getLength());
            }
        }), AssetFileDescriptor.class, Bitmap.class, "Bitmap");
        C05910sw<?> c05910sw = new InterfaceC02130Ju<Model, Model>() { // from class: X.0sw
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Model, Model> A1U(C0K0 c0k0) {
                return new C05890su();
            }
        };
        c01760Hy.A05(c05910sw, Bitmap.class, Bitmap.class);
        c01760Hy.A02(new C0IZ<Bitmap, Bitmap>() { // from class: X.0sC
            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                final Bitmap bitmap = (Bitmap) obj;
                return new C0JH<Bitmap>(bitmap) { // from class: X.0sD
                    public final Bitmap A00;

                    @Override // kotlin.C0JH
                    public final void A7j() {
                    }

                    @Override // kotlin.C0JH
                    public final int getSize() {
                        return C0LU.A01(this.A00);
                    }

                    {
                        this.A00 = bitmap;
                    }

                    @Override // kotlin.C0JH
                    @NonNull
                    public final Class<Bitmap> A4C() {
                        return Bitmap.class;
                    }

                    @Override // kotlin.C0JH
                    @NonNull
                    public final /* bridge */ /* synthetic */ Bitmap get() {
                        return this.A00;
                    }
                };
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        }, Bitmap.class, Bitmap.class, "Bitmap");
        c01760Hy.A03(c0mr, Bitmap.class);
        c01760Hy.A02(new C0IZ<DataType, BitmapDrawable>(resources, c0iz2) { // from class: X.0sa
            public final Resources A00;
            public final C0IZ<DataType, Bitmap> A01;

            /* JADX WARN: Incorrect types in method signature: (TDataType;IILX/0ua;)LX/0JH<Landroid/graphics/drawable/BitmapDrawable;>; */
            @Override // kotlin.C0IZ
            public final C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                C0JH A2C = this.A01.A2C(c06160ua, obj, i, i2);
                Resources resources2 = this.A00;
                if (A2C == null) {
                    return null;
                }
                return new C0sK(resources2, A2C);
            }

            /* JADX WARN: Incorrect types in method signature: (TDataType;LX/0ua;)Z */
            @Override // kotlin.C0IZ
            public final boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return this.A01.A4o(c06160ua, obj);
            }

            {
                C0LR.A01(resources);
                this.A00 = resources;
                C0LR.A01(c0iz2);
                this.A01 = c0iz2;
            }
        }, ByteBuffer.class, BitmapDrawable.class, "BitmapDrawable");
        c01760Hy.A02(new C0IZ<DataType, BitmapDrawable>(resources, c0iz3) { // from class: X.0sa
            public final Resources A00;
            public final C0IZ<DataType, Bitmap> A01;

            /* JADX WARN: Incorrect types in method signature: (TDataType;IILX/0ua;)LX/0JH<Landroid/graphics/drawable/BitmapDrawable;>; */
            @Override // kotlin.C0IZ
            public final C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                C0JH A2C = this.A01.A2C(c06160ua, obj, i, i2);
                Resources resources2 = this.A00;
                if (A2C == null) {
                    return null;
                }
                return new C0sK(resources2, A2C);
            }

            /* JADX WARN: Incorrect types in method signature: (TDataType;LX/0ua;)Z */
            @Override // kotlin.C0IZ
            public final boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return this.A01.A4o(c06160ua, obj);
            }

            {
                C0LR.A01(resources);
                this.A00 = resources;
                C0LR.A01(c0iz3);
                this.A01 = c0iz3;
            }
        }, InputStream.class, BitmapDrawable.class, "BitmapDrawable");
        c01760Hy.A02(new C0IZ<DataType, BitmapDrawable>(resources, c0s6) { // from class: X.0sa
            public final Resources A00;
            public final C0IZ<DataType, Bitmap> A01;

            /* JADX WARN: Incorrect types in method signature: (TDataType;IILX/0ua;)LX/0JH<Landroid/graphics/drawable/BitmapDrawable;>; */
            @Override // kotlin.C0IZ
            public final C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                C0JH A2C = this.A01.A2C(c06160ua, obj, i, i2);
                Resources resources2 = this.A00;
                if (A2C == null) {
                    return null;
                }
                return new C0sK(resources2, A2C);
            }

            /* JADX WARN: Incorrect types in method signature: (TDataType;LX/0ua;)Z */
            @Override // kotlin.C0IZ
            public final boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return this.A01.A4o(c06160ua, obj);
            }

            {
                C0LR.A01(resources);
                this.A00 = resources;
                C0LR.A01(c0s6);
                this.A01 = c0s6;
            }
        }, ParcelFileDescriptor.class, BitmapDrawable.class, "BitmapDrawable");
        c01760Hy.A03(new C0uZ<BitmapDrawable>(c0mr, c0jm) { // from class: X.0MS
            public final C0uZ<Bitmap> A00;
            public final C0JM A01;

            @Override // kotlin.C0IO
            public final /* bridge */ /* synthetic */ boolean A2N(@NonNull C06160ua c06160ua, @NonNull File file, @NonNull Object obj) {
                return this.A00.A2N(c06160ua, file, new C0sZ(((BitmapDrawable) ((C0JH) obj).get()).getBitmap(), this.A01));
            }

            @Override // kotlin.C0uZ
            @NonNull
            public final Integer A3I(@NonNull C06160ua c06160ua) {
                return this.A00.A3I(c06160ua);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0JM;LX/0uZ<Landroid/graphics/Bitmap;>;)V */
            {
                this.A01 = c0jm;
                this.A00 = c0mr;
            }
        }, BitmapDrawable.class);
        c01760Hy.A02(new C0IZ<InputStream, C05650rw>(c0iz, c06100tr, A00) { // from class: X.0ru
            public final C0IZ<ByteBuffer, C05650rw> A00;
            public final C06100tr A01;
            public final List<C0IR> A02;

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                InputStream inputStream = (InputStream) obj;
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(16384);
                try {
                    byte[] bArr = new byte[16384];
                    while (true) {
                        int read = inputStream.read(bArr);
                        if (read == -1) {
                            break;
                        }
                        byteArrayOutputStream.write(bArr, 0, read);
                    }
                    byteArrayOutputStream.flush();
                    byte[] byteArray = byteArrayOutputStream.toByteArray();
                    if (byteArray == null) {
                        return null;
                    }
                    return this.A00.A2C(c06160ua, ByteBuffer.wrap(byteArray), i, i2);
                } catch (IOException e) {
                    if (!Log.isLoggable("StreamGifDecoder", 5)) {
                        return null;
                    }
                    Log.w("StreamGifDecoder", "Error reading data from stream", e);
                    return null;
                }
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                ImageHeaderParser$ImageType A01;
                InputStream inputStream = (InputStream) obj;
                if (!AnonymousClass001.A1Y(c06160ua.A00(C0KU.A01))) {
                    List<C0IR> list4 = this.A02;
                    C06100tr c06100tr2 = this.A01;
                    if (inputStream == null) {
                        A01 = ImageHeaderParser$ImageType.UNKNOWN;
                    } else {
                        if (!inputStream.markSupported()) {
                            inputStream = new C0KF(c06100tr2, inputStream);
                        }
                        inputStream.mark(5242880);
                        A01 = C0IU.A01(new C06220ug(inputStream), list4);
                    }
                    if (A01 == ImageHeaderParser$ImageType.GIF) {
                        return true;
                    }
                }
                return false;
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IR;>;LX/0IZ<Ljava/nio/ByteBuffer;LX/0rw;>;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)V */
            {
                this.A02 = A00;
                this.A00 = c0iz;
                this.A01 = c06100tr;
            }
        }, InputStream.class, C05650rw.class, "Gif");
        c01760Hy.A02(c0iz, ByteBuffer.class, C05650rw.class, "Gif");
        c01760Hy.A03(new C0uZ<C05650rw>() { // from class: X.0M3
            @Override // kotlin.C0IO
            public final /* bridge */ /* synthetic */ boolean A2N(@NonNull C06160ua c06160ua, @NonNull File file, @NonNull Object obj) {
                try {
                    C0LH.A00(file, ((C05650rw) ((C0JH) obj).get()).A09.A00.A0E.A09.asReadOnlyBuffer());
                    return true;
                } catch (IOException e) {
                    if (!Log.isLoggable("GifEncoder", 5)) {
                        return false;
                    }
                    Log.w("GifEncoder", "Failed to encode GIF drawable data", e);
                    return false;
                }
            }

            @Override // kotlin.C0uZ
            @NonNull
            public final Integer A3I(@NonNull C06160ua c06160ua) {
                return AnonymousClass004.A00;
            }
        }, C05650rw.class);
        c01760Hy.A05(c05910sw, C0uh.class, C0uh.class);
        c01760Hy.A02(new C0IZ<GifDecoder, Bitmap>(c0jm) { // from class: X.0rv
            public final C0JM A00;

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                Bitmap A01 = ((C0uh) obj).A01();
                C0JM c0jm2 = this.A00;
                if (A01 == null) {
                    return null;
                }
                return new C0sZ(A01, c0jm2);
            }

            {
                this.A00 = c0jm;
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        }, C0uh.class, Bitmap.class, "Bitmap");
        c01760Hy.A02(c0s1, Uri.class, Drawable.class, "legacy_append");
        c01760Hy.A02(new C0IZ<Uri, Bitmap>(c0jm, c0s1) { // from class: X.0sI
            public final C0JM A00;
            public final C0s1 A01;

            @Override // kotlin.C0IZ
            @Nullable
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                C0JH A002 = this.A01.A00((Uri) obj);
                if (A002 == null) {
                    return null;
                }
                return C0KB.A00((Drawable) A002.get(), this.A00, i, i2);
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return "android.resource".equals(((Uri) obj).getScheme());
            }

            {
                this.A01 = c0s1;
                this.A00 = c0jm;
            }
        }, Uri.class, Bitmap.class, "legacy_append");
        c01760Hy.A04(new InterfaceC01800Id<ByteBuffer>() { // from class: X.0s5
            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final /* bridge */ /* synthetic */ InterfaceC01810Ie<ByteBuffer> A1T(ByteBuffer byteBuffer) {
                return new InterfaceC01810Ie<ByteBuffer>(byteBuffer) { // from class: X.0s4
                    public final ByteBuffer A00;

                    @Override // kotlin.InterfaceC01810Ie
                    public final void A1r() {
                    }

                    @Override // kotlin.InterfaceC01810Ie
                    @NonNull
                    public final /* bridge */ /* synthetic */ ByteBuffer A8D() throws IOException {
                        ByteBuffer byteBuffer2 = this.A00;
                        byteBuffer2.position(0);
                        return byteBuffer2;
                    }

                    {
                        this.A00 = byteBuffer;
                    }
                };
            }

            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final Class<ByteBuffer> A37() {
                return ByteBuffer.class;
            }
        });
        c01760Hy.A05(new InterfaceC02130Ju<File, ByteBuffer>() { // from class: X.0tR
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<File, ByteBuffer> A1U(@NonNull C0K0 c0k0) {
                return new InterfaceC02120Jt<File, ByteBuffer>() { // from class: X.0tQ
                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        final File file = (File) obj;
                        return new C02110Js(new C0rU(file), new InterfaceC01790Ic<ByteBuffer>(file) { // from class: X.0tS
                            public final File A00;

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A1r() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void cancel() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super ByteBuffer> interfaceC01780Ib) {
                                try {
                                    File file2 = this.A00;
                                    FileChannel fileChannel = null;
                                    try {
                                        long length = file2.length();
                                        if (length > 2147483647L) {
                                            throw AnonymousClass001.A0J("File too large to map into memory");
                                        }
                                        if (length == 0) {
                                            throw AnonymousClass001.A0J("File unsuitable for memory mapping");
                                        }
                                        RandomAccessFile randomAccessFile = new RandomAccessFile(file2, "r");
                                        try {
                                            fileChannel = randomAccessFile.getChannel();
                                            MappedByteBuffer load = fileChannel.map(FileChannel.MapMode.READ_ONLY, 0L, length).load();
                                            try {
                                                fileChannel.close();
                                            } catch (IOException unused) {
                                            }
                                            try {
                                                randomAccessFile.close();
                                            } catch (IOException unused2) {
                                            }
                                            interfaceC01780Ib.A68(load);
                                        } catch (Throwable th) {
                                            if (fileChannel != null) {
                                                try {
                                                    fileChannel.close();
                                                } catch (IOException unused3) {
                                                }
                                            }
                                            try {
                                                randomAccessFile.close();
                                            } catch (IOException unused4) {
                                            }
                                        }
                                    } catch (Throwable th2) {
                                        throw th2;
                                    }
                                } catch (IOException e) {
                                    interfaceC01780Ib.A6K(e);
                                }
                            }

                            {
                                this.A00 = file;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final Class<ByteBuffer> A37() {
                                return ByteBuffer.class;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final C0IL A38() {
                                return C0IL.LOCAL;
                            }
                        });
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull File file) {
                        return true;
                    }
                };
            }
        }, File.class, ByteBuffer.class);
        c01760Hy.A05(new C0tL<InputStream>() { // from class: X.0Mw
            {
                new InterfaceC02060Jn<InputStream>() { // from class: X.0tI
                    @Override // kotlin.InterfaceC02060Jn
                    public final /* bridge */ /* synthetic */ void A1t(InputStream inputStream) throws IOException {
                        inputStream.close();
                    }

                    @Override // kotlin.InterfaceC02060Jn
                    public final /* bridge */ /* synthetic */ InputStream A7G(File file) throws FileNotFoundException {
                        return new FileInputStream(file);
                    }

                    @Override // kotlin.InterfaceC02060Jn
                    public final Class<InputStream> A37() {
                        return InputStream.class;
                    }
                };
            }
        }, File.class, InputStream.class);
        c01760Hy.A02(new C0IZ<File, File>() { // from class: X.0rz
            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                return new C0M4((File) obj);
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        }, File.class, File.class, "legacy_append");
        c01760Hy.A05(new C0tL<ParcelFileDescriptor>() { // from class: X.0Mx
            {
                new InterfaceC02060Jn<ParcelFileDescriptor>() { // from class: X.0tK
                    @Override // kotlin.InterfaceC02060Jn
                    public final /* bridge */ /* synthetic */ void A1t(ParcelFileDescriptor parcelFileDescriptor) throws IOException {
                        parcelFileDescriptor.close();
                    }

                    @Override // kotlin.InterfaceC02060Jn
                    public final /* bridge */ /* synthetic */ ParcelFileDescriptor A7G(File file) throws FileNotFoundException {
                        return ParcelFileDescriptor.open(file, 268435456);
                    }

                    @Override // kotlin.InterfaceC02060Jn
                    public final Class<ParcelFileDescriptor> A37() {
                        return ParcelFileDescriptor.class;
                    }
                };
            }
        }, File.class, ParcelFileDescriptor.class);
        c01760Hy.A05(c05910sw, File.class, File.class);
        c01760Hy.A04(new InterfaceC01800Id<InputStream>(c06100tr) { // from class: X.0uS
            public final C06100tr A00;

            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final /* bridge */ /* synthetic */ InterfaceC01810Ie<InputStream> A1T(InputStream inputStream) {
                return new C0uR(this.A00, inputStream);
            }

            {
                this.A00 = c06100tr;
            }

            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final Class<InputStream> A37() {
                return InputStream.class;
            }
        });
        c01760Hy.A04(new InterfaceC01800Id<ParcelFileDescriptor>() { // from class: X.0uP
            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final /* bridge */ /* synthetic */ InterfaceC01810Ie<ParcelFileDescriptor> A1T(@NonNull ParcelFileDescriptor parcelFileDescriptor) {
                return new C0uO(parcelFileDescriptor);
            }

            @Override // kotlin.InterfaceC01800Id
            @NonNull
            public final Class<ParcelFileDescriptor> A37() {
                return ParcelFileDescriptor.class;
            }
        });
        Class cls = Integer.TYPE;
        c01760Hy.A05(interfaceC02130Ju, cls, InputStream.class);
        c01760Hy.A05(interfaceC02130Ju3, cls, ParcelFileDescriptor.class);
        c01760Hy.A05(interfaceC02130Ju, Integer.class, InputStream.class);
        c01760Hy.A05(interfaceC02130Ju3, Integer.class, ParcelFileDescriptor.class);
        c01760Hy.A05(interfaceC02130Ju2, Integer.class, Uri.class);
        c01760Hy.A05(interfaceC02130Ju4, cls, AssetFileDescriptor.class);
        c01760Hy.A05(interfaceC02130Ju4, Integer.class, AssetFileDescriptor.class);
        c01760Hy.A05(interfaceC02130Ju2, cls, Uri.class);
        c01760Hy.A05(new InterfaceC02130Ju<Model, InputStream>() { // from class: X.0tN
            public final DataUrlLoader.DataDecoder<InputStream> A00 = new Object() { // from class: X.0tO
            };

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Model, InputStream> A1U(@NonNull C0K0 c0k0) {
                return (InterfaceC02120Jt<Model, InputStream>) new InterfaceC02120Jt<Model, Data>(this.A00) { // from class: X.0tM
                    public final DataUrlLoader.DataDecoder<Data> A00;

                    /* JADX WARN: Incorrect types in method signature: (TModel;IILX/0ua;)LX/0Js<TData;>; */
                    @Override // kotlin.InterfaceC02120Jt
                    public final C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        C0rU c0rU = new C0rU(obj);
                        final String obj2 = obj.toString();
                        final DataUrlLoader.DataDecoder<Data> dataDecoder = this.A00;
                        return new C02110Js(c0rU, new InterfaceC01790Ic<Data>(dataDecoder, obj2) { // from class: X.0tP
                            public Data A00;
                            public final DataUrlLoader.DataDecoder<Data> A01;
                            public final String A02;

                            @Override // kotlin.InterfaceC01790Ic
                            public final void cancel() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A1r() {
                                try {
                                    ((InputStream) this.A00).close();
                                } catch (IOException unused) {
                                }
                            }

                            /* JADX WARN: Type inference failed for: r0v15, types: [Data, java.io.ByteArrayInputStream, java.lang.Object] */
                            @Override // kotlin.InterfaceC01790Ic
                            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Data> interfaceC01780Ib) {
                                try {
                                    String str = this.A02;
                                    if (!str.startsWith("data:image")) {
                                        throw AnonymousClass001.A0M("Not a valid image data URL.");
                                    }
                                    int indexOf = str.indexOf(44);
                                    if (indexOf == -1) {
                                        throw AnonymousClass001.A0M("Missing comma in data URL.");
                                    }
                                    if (!str.substring(0, indexOf).endsWith(DataUri.BASE_64_ENCODING)) {
                                        throw AnonymousClass001.A0M("Not a base64 image data URL.");
                                    }
                                    ?? r0 = (Data) new ByteArrayInputStream(Base64.decode(str.substring(indexOf + 1), 0));
                                    this.A00 = r0;
                                    interfaceC01780Ib.A68(r0);
                                } catch (IllegalArgumentException e) {
                                    interfaceC01780Ib.A6K(e);
                                }
                            }

                            /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/bumptech/glide/load/model/DataUrlLoader$DataDecoder<TData;>;)V */
                            {
                                this.A02 = obj2;
                                this.A01 = dataDecoder;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final Class<Data> A37() {
                                return InputStream.class;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final C0IL A38() {
                                return C0IL.LOCAL;
                            }
                        });
                    }

                    {
                        this.A00 = r1;
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final boolean A4n(@NonNull Model model) {
                        return model.toString().startsWith("data:image");
                    }
                };
            }
        }, String.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<Model, InputStream>() { // from class: X.0tN
            public final DataUrlLoader.DataDecoder<InputStream> A00 = new Object() { // from class: X.0tO
            };

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Model, InputStream> A1U(@NonNull C0K0 c0k0) {
                return (InterfaceC02120Jt<Model, InputStream>) new InterfaceC02120Jt<Model, Data>(this.A00) { // from class: X.0tM
                    public final DataUrlLoader.DataDecoder<Data> A00;

                    /* JADX WARN: Incorrect types in method signature: (TModel;IILX/0ua;)LX/0Js<TData;>; */
                    @Override // kotlin.InterfaceC02120Jt
                    public final C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        C0rU c0rU = new C0rU(obj);
                        final String obj2 = obj.toString();
                        final C0tO dataDecoder = this.A00;
                        return new C02110Js(c0rU, new InterfaceC01790Ic<Data>(dataDecoder, obj2) { // from class: X.0tP
                            public Data A00;
                            public final DataUrlLoader.DataDecoder<Data> A01;
                            public final String A02;

                            @Override // kotlin.InterfaceC01790Ic
                            public final void cancel() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A1r() {
                                try {
                                    ((InputStream) this.A00).close();
                                } catch (IOException unused) {
                                }
                            }

                            /* JADX WARN: Type inference failed for: r0v15, types: [Data, java.io.ByteArrayInputStream, java.lang.Object] */
                            @Override // kotlin.InterfaceC01790Ic
                            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Data> interfaceC01780Ib) {
                                try {
                                    String str = this.A02;
                                    if (!str.startsWith("data:image")) {
                                        throw AnonymousClass001.A0M("Not a valid image data URL.");
                                    }
                                    int indexOf = str.indexOf(44);
                                    if (indexOf == -1) {
                                        throw AnonymousClass001.A0M("Missing comma in data URL.");
                                    }
                                    if (!str.substring(0, indexOf).endsWith(DataUri.BASE_64_ENCODING)) {
                                        throw AnonymousClass001.A0M("Not a base64 image data URL.");
                                    }
                                    ?? r0 = (Data) new ByteArrayInputStream(Base64.decode(str.substring(indexOf + 1), 0));
                                    this.A00 = r0;
                                    interfaceC01780Ib.A68(r0);
                                } catch (IllegalArgumentException e) {
                                    interfaceC01780Ib.A6K(e);
                                }
                            }

                            /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/bumptech/glide/load/model/DataUrlLoader$DataDecoder<TData;>;)V */
                            {
                                this.A02 = obj2;
                                this.A01 = dataDecoder;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final Class<Data> A37() {
                                return InputStream.class;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final C0IL A38() {
                                return C0IL.LOCAL;
                            }
                        });
                    }

                    {
                        this.A00 = r1;
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final boolean A4n(@NonNull Model model) {
                        return model.toString().startsWith("data:image");
                    }
                };
            }
        }, Uri.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<String, InputStream>() { // from class: X.0sy
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<String, InputStream> A1U(@NonNull C0K0 c0k0) {
                return new C05920sx(c0k0.A00(Uri.class, InputStream.class));
            }
        }, String.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<String, ParcelFileDescriptor>() { // from class: X.0sz
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<String, ParcelFileDescriptor> A1U(@NonNull C0K0 c0k0) {
                return new C05920sx(c0k0.A00(Uri.class, ParcelFileDescriptor.class));
            }
        }, String.class, ParcelFileDescriptor.class);
        c01760Hy.A05(new InterfaceC02130Ju<String, AssetFileDescriptor>() { // from class: X.0t0
            @Override // kotlin.InterfaceC02130Ju
            public final InterfaceC02120Jt<String, AssetFileDescriptor> A1U(@NonNull C0K0 c0k0) {
                return new C05920sx(c0k0.A00(Uri.class, AssetFileDescriptor.class));
            }
        }, String.class, AssetFileDescriptor.class);
        c01760Hy.A05(new InterfaceC02130Ju<Uri, InputStream>() { // from class: X.0sl
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<Uri, InputStream>(c0k0.A00(C0tG.class, InputStream.class)) { // from class: X.0sk
                    public static final Set<String> A01 = AnonymousClass001.A0z(new String[]{"http", AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME});
                    public final InterfaceC02120Jt<C0tG, InputStream> A00;

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        return this.A00.A1X(c06160ua, new C0tG(((Uri) obj).toString()), i, i2);
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                        return A01.contains(uri.getScheme());
                    }

                    {
                        this.A00 = r1;
                    }
                };
            }
        }, Uri.class, InputStream.class);
        c01760Hy.A05(new C05960tb(context.getAssets()), Uri.class, InputStream.class);
        c01760Hy.A05(new C05970tc(context.getAssets()), Uri.class, ParcelFileDescriptor.class);
        c01760Hy.A05(new InterfaceC02130Ju<Uri, InputStream>(context) { // from class: X.0sj
            public final Context A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<Uri, InputStream>(this.A00) { // from class: X.0si
                    public final Context A00;

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        Uri uri = (Uri) obj;
                        if (i == Integer.MIN_VALUE || i2 == Integer.MIN_VALUE || i > 512 || i2 > 384) {
                            return null;
                        }
                        C0rU c0rU = new C0rU(uri);
                        Context context2 = this.A00;
                        final ContentResolver contentResolver2 = context2.getContentResolver();
                        return ComponentCallbacks2C01670Ho.A03(context2, uri, c0rU, new InterfaceC01860Ik(contentResolver2) { // from class: X.0uN
                            public static final String[] A01 = {"_data"};
                            public final ContentResolver A00;

                            {
                                this.A00 = contentResolver2;
                            }

                            @Override // kotlin.InterfaceC01860Ik
                            public final Cursor A7b(Uri uri2) {
                                return this.A00.query(MediaStore.Images.Thumbnails.EXTERNAL_CONTENT_URI, A01, "kind = 1 AND image_id = ?", new String[]{uri2.getLastPathSegment()}, null);
                            }
                        });
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                        Uri uri2 = uri;
                        return C01850Ij.A00(uri2) && !uri2.getPathSegments().contains("video");
                    }

                    {
                        this.A00 = r2.getApplicationContext();
                    }
                };
            }

            {
                this.A00 = context;
            }
        }, Uri.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<Uri, InputStream>(context) { // from class: X.0sh
            public final Context A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<Uri, InputStream>(this.A00) { // from class: X.0sg
                    public final Context A00;

                    @Override // kotlin.InterfaceC02120Jt
                    @Nullable
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        Long l;
                        Uri uri = (Uri) obj;
                        if (i == Integer.MIN_VALUE || i2 == Integer.MIN_VALUE || i > 512 || i2 > 384 || (l = (Long) c06160ua.A00(C0s6.A04)) == null || l.longValue() != -1) {
                            return null;
                        }
                        C0rU c0rU = new C0rU(uri);
                        Context context2 = this.A00;
                        final ContentResolver contentResolver2 = context2.getContentResolver();
                        return ComponentCallbacks2C01670Ho.A03(context2, uri, c0rU, new InterfaceC01860Ik(contentResolver2) { // from class: X.0uM
                            public static final String[] A01 = {"_data"};
                            public final ContentResolver A00;

                            {
                                this.A00 = contentResolver2;
                            }

                            @Override // kotlin.InterfaceC01860Ik
                            public final Cursor A7b(Uri uri2) {
                                return this.A00.query(MediaStore.Video.Thumbnails.EXTERNAL_CONTENT_URI, A01, "kind = 1 AND video_id = ?", new String[]{uri2.getLastPathSegment()}, null);
                            }
                        });
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                        Uri uri2 = uri;
                        return C01850Ij.A00(uri2) && uri2.getPathSegments().contains("video");
                    }

                    {
                        this.A00 = r2.getApplicationContext();
                    }
                };
            }

            {
                this.A00 = context;
            }
        }, Uri.class, InputStream.class);
        if (Build.VERSION.SDK_INT >= 29) {
            c01760Hy.A05(new AbstractC05740sf<InputStream>(context) { // from class: X.0MU
            }, Uri.class, InputStream.class);
            c01760Hy.A05(new AbstractC05740sf<ParcelFileDescriptor>(context) { // from class: X.0MV
            }, Uri.class, ParcelFileDescriptor.class);
        }
        c01760Hy.A05(new C05860sr(contentResolver), Uri.class, InputStream.class);
        c01760Hy.A05(new C05870ss(contentResolver), Uri.class, ParcelFileDescriptor.class);
        c01760Hy.A05(new C05880st(contentResolver), Uri.class, AssetFileDescriptor.class);
        c01760Hy.A05(new InterfaceC02130Ju<Uri, InputStream>() { // from class: X.0sp
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Uri, InputStream> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<Uri, Data>(c0k0.A00(C0tG.class, InputStream.class)) { // from class: X.0so
                    public static final Set<String> A01 = AnonymousClass001.A0z(new String[]{"http", AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME});
                    public final InterfaceC02120Jt<C0tG, Data> A00;

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        return this.A00.A1X(c06160ua, new C0tG(((Uri) obj).toString()), i, i2);
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                        return A01.contains(uri.getScheme());
                    }

                    {
                        this.A00 = r1;
                    }
                };
            }
        }, Uri.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<URL, InputStream>() { // from class: X.0sc
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<URL, InputStream> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<URL, InputStream>(c0k0.A00(C0tG.class, InputStream.class)) { // from class: X.0sb
                    public final InterfaceC02120Jt<C0tG, InputStream> A00;

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        return this.A00.A1X(c06160ua, new C0tG((URL) obj), i, i2);
                    }

                    {
                        this.A00 = r1;
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull URL url) {
                        return true;
                    }
                };
            }
        }, URL.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<Uri, File>(context) { // from class: X.0tD
            public final Context A00;

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<Uri, File> A1U(C0K0 c0k0) {
                return new InterfaceC02120Jt<Uri, File>(this.A00) { // from class: X.0tB
                    public final Context A00;

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        final Uri uri = (Uri) obj;
                        C0rU c0rU = new C0rU(uri);
                        final Context context2 = this.A00;
                        return new C02110Js(c0rU, new InterfaceC01790Ic<File>(context2, uri) { // from class: X.0tC
                            public static final String[] A02 = {"_data"};
                            public final Context A00;
                            public final Uri A01;

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A1r() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void cancel() {
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super File> interfaceC01780Ib) {
                                ContentResolver contentResolver2 = this.A00.getContentResolver();
                                Uri uri2 = this.A01;
                                Cursor query = contentResolver2.query(uri2, A02, null, null, null);
                                if (query != null) {
                                    try {
                                        r1 = query.moveToFirst() ? query.getString(query.getColumnIndexOrThrow("_data")) : null;
                                    } finally {
                                        query.close();
                                    }
                                }
                                if (TextUtils.isEmpty(r1)) {
                                    interfaceC01780Ib.A6K(new FileNotFoundException(AnonymousClass001.A0Y("Failed to find file path for: ", uri2)));
                                } else {
                                    interfaceC01780Ib.A68(new File(r1));
                                }
                            }

                            {
                                this.A00 = context2;
                                this.A01 = uri;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final Class<File> A37() {
                                return File.class;
                            }

                            @Override // kotlin.InterfaceC01790Ic
                            @NonNull
                            public final C0IL A38() {
                                return C0IL.LOCAL;
                            }
                        });
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Uri uri) {
                        return C01850Ij.A00(uri);
                    }

                    {
                        this.A00 = r1;
                    }
                };
            }

            {
                this.A00 = context;
            }
        }, Uri.class, File.class);
        c01760Hy.A05(new InterfaceC02130Ju<C0tG, InputStream>() { // from class: X.0sn
            public final C02100Jr<C0tG, C0tG> A00 = new C02100Jr<>(500);

            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<C0tG, InputStream> A1U(C0K0 c0k0) {
                return new C05810sm(this.A00);
            }
        }, C0tG.class, InputStream.class);
        c01760Hy.A05(new InterfaceC02130Ju<byte[], ByteBuffer>() { // from class: X.0tY
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<byte[], ByteBuffer> A1U(@NonNull C0K0 c0k0) {
                return new C0tU(new InterfaceC02050Jm<ByteBuffer>() { // from class: X.0tZ
                    @Override // kotlin.InterfaceC02050Jm
                    public final /* bridge */ /* synthetic */ ByteBuffer A21(byte[] bArr) {
                        return ByteBuffer.wrap(bArr);
                    }

                    @Override // kotlin.InterfaceC02050Jm
                    public final Class<ByteBuffer> A37() {
                        return ByteBuffer.class;
                    }
                });
            }
        }, byte[].class, ByteBuffer.class);
        c01760Hy.A05(new InterfaceC02130Ju<byte[], InputStream>() { // from class: X.0tV
            @Override // kotlin.InterfaceC02130Ju
            @NonNull
            public final InterfaceC02120Jt<byte[], InputStream> A1U(@NonNull C0K0 c0k0) {
                return new C0tU(new InterfaceC02050Jm<InputStream>() { // from class: X.0tW
                    @Override // kotlin.InterfaceC02050Jm
                    public final /* bridge */ /* synthetic */ InputStream A21(byte[] bArr) {
                        return new ByteArrayInputStream(bArr);
                    }

                    @Override // kotlin.InterfaceC02050Jm
                    public final Class<InputStream> A37() {
                        return InputStream.class;
                    }
                });
            }
        }, byte[].class, InputStream.class);
        c01760Hy.A05(c05910sw, Uri.class, Uri.class);
        c01760Hy.A05(c05910sw, Drawable.class, Drawable.class);
        c01760Hy.A02(new C0IZ<Drawable, Drawable>() { // from class: X.0s0
            @Override // kotlin.C0IZ
            @Nullable
            public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                Drawable drawable = (Drawable) obj;
                if (drawable != null) {
                    return new C0M5(drawable);
                }
                return null;
            }

            @Override // kotlin.C0IZ
            public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return true;
            }
        }, Drawable.class, Drawable.class, "legacy_append");
        c01760Hy.A06(new C0KV<Bitmap, BitmapDrawable>(resources) { // from class: X.0rs
            public final Resources A00;

            /* JADX WARN: Incorrect types in method signature: (LX/0JH<Landroid/graphics/Bitmap;>;LX/0ua;)LX/0JH<Landroid/graphics/drawable/BitmapDrawable;>; */
            @Override // kotlin.C0KV
            @Nullable
            public final C0JH A9Z(@NonNull C06160ua c06160ua, @NonNull C0JH c0jh) {
                Resources resources2 = this.A00;
                if (c0jh == null) {
                    return null;
                }
                return new C0sK(resources2, c0jh);
            }

            {
                C0LR.A01(resources);
                this.A00 = resources;
            }
        }, Bitmap.class, BitmapDrawable.class);
        c01760Hy.A06(c0kv, Bitmap.class, byte[].class);
        c01760Hy.A06(new C0KV<Drawable, byte[]>(c0jm, c0kv, c0kv2) { // from class: X.0rr
            public final C0JM A00;
            public final C0KV<Bitmap, byte[]> A01;
            public final C0KV<C05650rw, byte[]> A02;

            {
                this.A00 = c0jm;
                this.A01 = c0kv;
                this.A02 = c0kv2;
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0JH<Landroid/graphics/drawable/Drawable;>;LX/0ua;)LX/0JH<[B>; */
            @Override // kotlin.C0KV
            @Nullable
            public final C0JH A9Z(@NonNull C06160ua c06160ua, @NonNull C0JH c0jh) {
                Drawable drawable = (Drawable) c0jh.get();
                if (drawable instanceof BitmapDrawable) {
                    C0KV<Bitmap, byte[]> c0kv3 = this.A01;
                    Bitmap bitmap = ((BitmapDrawable) drawable).getBitmap();
                    return c0kv3.A9Z(c06160ua, bitmap == null ? null : new C0sZ(bitmap, this.A00));
                }
                if (drawable instanceof C05650rw) {
                    return this.A02.A9Z(c06160ua, c0jh);
                }
                return null;
            }
        }, Drawable.class, byte[].class);
        c01760Hy.A06(c0kv2, C05650rw.class, byte[].class);
        final C0s6 c0s62 = new C0s6(c0jm, new C0KL<ByteBuffer>() { // from class: X.0s8
            @Override // kotlin.C0KL
            public final /* bridge */ /* synthetic */ void A50(MediaMetadataRetriever mediaMetadataRetriever, ByteBuffer byteBuffer) {
                final ByteBuffer byteBuffer2 = byteBuffer;
                mediaMetadataRetriever.setDataSource(new MediaDataSource() { // from class: X.0KJ
                    @Override // java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // android.media.MediaDataSource
                    public final long getSize() {
                        return byteBuffer2.limit();
                    }

                    @Override // android.media.MediaDataSource
                    public final int readAt(long j, byte[] bArr, int i, int i2) {
                        ByteBuffer byteBuffer3 = byteBuffer2;
                        if (j >= byteBuffer3.limit()) {
                            return -1;
                        }
                        byteBuffer3.position((int) j);
                        int min = Math.min(i2, byteBuffer3.remaining());
                        byteBuffer3.get(bArr, i, min);
                        return min;
                    }
                });
            }
        });
        c01760Hy.A02(c0s62, ByteBuffer.class, Bitmap.class, "legacy_append");
        c01760Hy.A02(new C0IZ<DataType, BitmapDrawable>(resources, c0s62) { // from class: X.0sa
            public final Resources A00;
            public final C0IZ<DataType, Bitmap> A01;

            /* JADX WARN: Incorrect types in method signature: (TDataType;IILX/0ua;)LX/0JH<Landroid/graphics/drawable/BitmapDrawable;>; */
            @Override // kotlin.C0IZ
            public final C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
                C0JH A2C = this.A01.A2C(c06160ua, obj, i, i2);
                Resources resources2 = this.A00;
                if (A2C == null) {
                    return null;
                }
                return new C0sK(resources2, A2C);
            }

            /* JADX WARN: Incorrect types in method signature: (TDataType;LX/0ua;)Z */
            @Override // kotlin.C0IZ
            public final boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
                return this.A01.A4o(c06160ua, obj);
            }

            {
                C0LR.A01(resources);
                this.A00 = resources;
                C0LR.A01(c0s62);
                this.A01 = c0s62;
            }
        }, ByteBuffer.class, BitmapDrawable.class, "legacy_append");
        this.A00 = new C01690Hq(context, c06300up, c01760Hy, c0u9, c06100tr, new Object() { // from class: X.0L4
        }, list, map);
    }

    @GuardedBy("Glide.class")
    public static void A07(@NonNull Context context, @NonNull GeneratedAppGlideModule generatedAppGlideModule, @Nullable C01680Hp c01680Hp) {
        InterfaceC02200Kd interfaceC02200Kd;
        List<InterfaceC02390Kx<Object>> unmodifiableList;
        Context applicationContext = context.getApplicationContext();
        List emptyList = Collections.emptyList();
        if (generatedAppGlideModule == null || generatedAppGlideModule.isManifestParsingEnabled()) {
            emptyList = AnonymousClass001.A0m();
            try {
                ApplicationInfo applicationInfo = applicationContext.getPackageManager().getApplicationInfo(applicationContext.getPackageName(), 128);
                Bundle bundle = applicationInfo.metaData;
                if (bundle != null) {
                    Iterator<String> it = bundle.keySet().iterator();
                    while (it.hasNext()) {
                        String A0d = AnonymousClass001.A0d(it);
                        if ("GlideModule".equals(applicationInfo.metaData.get(A0d))) {
                            try {
                                Class<?> cls = Class.forName(A0d);
                                try {
                                    throw AnonymousClass002.A05(AnonymousClass001.A0Y("Expected instanceof GlideModule, but found: ", cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
                                } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                                    throw new RuntimeException(AnonymousClass001.A0Y("Unable to instantiate GlideModule implementation for ", cls), e);
                                }
                            } catch (ClassNotFoundException e2) {
                                throw new IllegalArgumentException("Unable to find GlideModule implementation", e2);
                            }
                        }
                    }
                }
            } catch (PackageManager.NameNotFoundException e3) {
                throw new RuntimeException("Unable to find metadata to parse GlideModules", e3);
            }
        }
        if (generatedAppGlideModule != null && !Collections.emptySet().isEmpty()) {
            Iterator it2 = emptyList.iterator();
            if (it2.hasNext()) {
                it2.next();
                throw AnonymousClass001.A0O("getClass");
            }
        }
        if (Log.isLoggable("Glide", 3)) {
            Iterator it3 = emptyList.iterator();
            if (it3.hasNext()) {
                it3.next();
                throw AnonymousClass001.A0O("getClass");
            }
        }
        if (generatedAppGlideModule != null) {
            interfaceC02200Kd = generatedAppGlideModule.A00();
        } else {
            interfaceC02200Kd = null;
        }
        c01680Hp.A0B = interfaceC02200Kd;
        Iterator it4 = emptyList.iterator();
        if (it4.hasNext()) {
            it4.next();
            throw AnonymousClass001.A0O("applyOptions");
        }
        if (generatedAppGlideModule != null) {
            generatedAppGlideModule.applyOptions(applicationContext, c01680Hp);
        }
        if (c01680Hp.A09 == null) {
            InterfaceC02000Jc interfaceC02000Jc = InterfaceC02000Jc.A00;
            if (ExecutorServiceC02010Jd.A02 == 0) {
                ExecutorServiceC02010Jd.A02 = Math.min(4, Runtime.getRuntime().availableProcessors());
            }
            int i = ExecutorServiceC02010Jd.A02;
            if (!TextUtils.isEmpty("source")) {
                c01680Hp.A09 = new ExecutorServiceC02010Jd(new ThreadPoolExecutor(i, i, 0L, TimeUnit.MILLISECONDS, new PriorityBlockingQueue(), new C0Jb(interfaceC02000Jc, "source", false)));
            } else {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z("source", AnonymousClass001.A0i("Name must be non-null and non-empty, but given: ")));
            }
        }
        if (c01680Hp.A08 == null) {
            InterfaceC02000Jc interfaceC02000Jc2 = InterfaceC02000Jc.A00;
            if (!TextUtils.isEmpty("disk-cache")) {
                c01680Hp.A08 = new ExecutorServiceC02010Jd(new ThreadPoolExecutor(1, 1, 0L, TimeUnit.MILLISECONDS, new PriorityBlockingQueue(), new C0Jb(interfaceC02000Jc2, "disk-cache", true)));
            } else {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z("disk-cache", AnonymousClass001.A0i("Name must be non-null and non-empty, but given: ")));
            }
        }
        if (c01680Hp.A07 == null) {
            if (ExecutorServiceC02010Jd.A02 == 0) {
                ExecutorServiceC02010Jd.A02 = Math.min(4, Runtime.getRuntime().availableProcessors());
            }
            int i2 = ExecutorServiceC02010Jd.A02 >= 4 ? 2 : 1;
            InterfaceC02000Jc interfaceC02000Jc3 = InterfaceC02000Jc.A00;
            if (!TextUtils.isEmpty("animation")) {
                c01680Hp.A07 = new ExecutorServiceC02010Jd(new ThreadPoolExecutor(i2, i2, 0L, TimeUnit.MILLISECONDS, new PriorityBlockingQueue(), new C0Jb(interfaceC02000Jc3, "animation", true)));
            } else {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z("animation", AnonymousClass001.A0i("Name must be non-null and non-empty, but given: ")));
            }
        }
        C0JX c0jx = c01680Hp.A06;
        if (c0jx == null) {
            float f = 1;
            ActivityManager activityManager = (ActivityManager) applicationContext.getSystemService(AppComponentStats.TAG_ACTIVITY);
            DisplayMetrics displayMetrics = applicationContext.getResources().getDisplayMetrics();
            if (activityManager.isLowRamDevice()) {
                f = Utils.MEMORY_PRESSURE_0;
            }
            c0jx = new C0JX(activityManager, applicationContext, displayMetrics, f);
            c01680Hp.A06 = c0jx;
        }
        if (c01680Hp.A0A == null) {
            c01680Hp.A0A = new C0KY() { // from class: X.0rl
            };
        }
        if (c01680Hp.A02 == null) {
            int i3 = c0jx.A01;
            if (i3 > 0) {
                c01680Hp.A02 = new C06090tp(i3);
            } else {
                c01680Hp.A02 = new C06150tw();
            }
        }
        if (c01680Hp.A03 == null) {
            c01680Hp.A03 = new C06100tr(c01680Hp.A06.A00);
        }
        C06010th c06010th = c01680Hp.A05;
        if (c06010th == null) {
            c06010th = new C06010th(c01680Hp.A06.A02);
            c01680Hp.A05 = c06010th;
        }
        InterfaceC06040tk interfaceC06040tk = c01680Hp.A04;
        if (interfaceC06040tk == null) {
            interfaceC06040tk = new C0My(applicationContext);
            c01680Hp.A04 = interfaceC06040tk;
        }
        if (c01680Hp.A01 == null) {
            c01680Hp.A01 = new C0u9(interfaceC06040tk, c06010th, c01680Hp.A08, c01680Hp.A09, new ExecutorServiceC02010Jd(new ThreadPoolExecutor(0, Integer.MAX_VALUE, ExecutorServiceC02010Jd.A01, TimeUnit.MILLISECONDS, new SynchronousQueue(), new C0Jb(InterfaceC02000Jc.A00, "source-unlimited", false))), c01680Hp.A07);
        }
        List<InterfaceC02390Kx<Object>> list = c01680Hp.A0C;
        if (list == null) {
            unmodifiableList = Collections.emptyList();
        } else {
            unmodifiableList = Collections.unmodifiableList(list);
        }
        c01680Hp.A0C = unmodifiableList;
        C02210Ke c02210Ke = new C02210Ke(c01680Hp.A0B);
        ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho = new ComponentCallbacks2C01670Ho(applicationContext, c01680Hp.A00, c01680Hp.A01, c01680Hp.A02, c01680Hp.A03, c01680Hp.A05, c01680Hp.A0A, c02210Ke, c01680Hp.A0C, c01680Hp.A0D);
        Iterator it5 = emptyList.iterator();
        while (it5.hasNext()) {
            it5.next();
        }
        applicationContext.registerComponentCallbacks(componentCallbacks2C01670Ho);
        A0A = componentCallbacks2C01670Ho;
    }
}
