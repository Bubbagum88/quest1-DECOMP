package com.facebook.soloader;

import android.content.Context;
import com.facebook.soloader.t;
import java.io.File;
import java.io.InputStream;
import java.util.Arrays;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* compiled from: ExtractFromZipSoSource.java */
/* loaded from: classes.dex */
public class j extends t {
    protected final File e;
    protected final String f;

    public j(Context context, String str, File file, String str2) {
        super(context, str);
        this.e = file;
        this.f = str2;
    }

    @Override // com.facebook.soloader.t
    protected t.f a() {
        return new b(this);
    }

    /* compiled from: ExtractFromZipSoSource.java */
    protected class b extends t.f {
        private final t a;

        @Nullable
        a[] b;
        final ZipFile c;

        protected boolean a(ZipEntry zipEntry, String str) {
            return true;
        }

        b(t tVar) {
            this.c = new ZipFile(j.this.e);
            this.a = tVar;
        }

        final a[] c() {
            if (this.b == null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                HashMap hashMap = new HashMap();
                Pattern compile = Pattern.compile(j.this.f);
                String[] a2 = SysUtil.a();
                Enumeration<? extends ZipEntry> entries = this.c.entries();
                while (entries.hasMoreElements()) {
                    ZipEntry nextElement = entries.nextElement();
                    Matcher matcher = compile.matcher(nextElement.getName());
                    if (matcher.matches()) {
                        String group = matcher.group(1);
                        String group2 = matcher.group(2);
                        int a3 = SysUtil.a(a2, group);
                        if (a3 >= 0) {
                            linkedHashSet.add(group);
                            a aVar = (a) hashMap.get(group2);
                            if (aVar == null || a3 < aVar.b) {
                                hashMap.put(group2, new a(group2, nextElement, a3));
                            }
                        }
                    }
                }
                this.a.j = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
                a[] aVarArr = (a[]) hashMap.values().toArray(new a[hashMap.size()]);
                Arrays.sort(aVarArr);
                int i = 0;
                for (int i2 = 0; i2 < aVarArr.length; i2++) {
                    a aVar2 = aVarArr[i2];
                    if (a(aVar2.a, aVar2.c)) {
                        i++;
                    } else {
                        aVarArr[i2] = null;
                    }
                }
                a[] aVarArr2 = new a[i];
                int i3 = 0;
                for (a aVar3 : aVarArr) {
                    if (aVar3 != null) {
                        aVarArr2[i3] = aVar3;
                        i3++;
                    }
                }
                this.b = aVarArr2;
            }
            return this.b;
        }

        @Override // com.facebook.soloader.t.f, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.c.close();
        }

        @Override // com.facebook.soloader.t.f
        public final t.b a() {
            return new t.b(c());
        }

        @Override // com.facebook.soloader.t.f
        public final t.d b() {
            return new a(this, (byte) 0);
        }

        /* compiled from: ExtractFromZipSoSource.java */
        final class a extends t.d {
            private int b;

            private a() {
            }

            /* synthetic */ a(b bVar, byte b) {
                this();
            }

            @Override // com.facebook.soloader.t.d
            public final boolean a() {
                b.this.c();
                return this.b < b.this.b.length;
            }

            @Override // com.facebook.soloader.t.d
            public final t.c b() {
                b.this.c();
                a[] aVarArr = b.this.b;
                int i = this.b;
                this.b = i + 1;
                a aVar = aVarArr[i];
                InputStream inputStream = b.this.c.getInputStream(aVar.a);
                try {
                    return new t.e(aVar, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }
        }
    }

    /* compiled from: ExtractFromZipSoSource.java */
    static final class a extends t.a implements Comparable {
        final ZipEntry a;
        final int b;

        @Override // java.lang.Comparable
        public final int compareTo(Object obj) {
            return this.c.compareTo(((a) obj).c);
        }

        a(String str, ZipEntry zipEntry, int i) {
            super(str, String.format("pseudo-zip-hash-1-%s-%s-%s-%s", zipEntry.getName(), Long.valueOf(zipEntry.getSize()), Long.valueOf(zipEntry.getCompressedSize()), Long.valueOf(zipEntry.getCrc())));
            this.a = zipEntry;
            this.b = i;
        }
    }
}
