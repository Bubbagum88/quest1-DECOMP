package com.facebook.soloader;

import android.content.Context;
import com.facebook.soloader.q;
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

/* loaded from: classes.dex */
public class i extends q {
    protected final File b;
    protected final String c;

    static final class a extends q.a implements Comparable {

        /* renamed from: a, reason: collision with root package name */
        final ZipEntry f63a;
        final int b;

        a(String str, ZipEntry zipEntry, int i) {
            super(str, String.format("pseudo-zip-hash-1-%s-%s-%s-%s", zipEntry.getName(), Long.valueOf(zipEntry.getSize()), Long.valueOf(zipEntry.getCompressedSize()), Long.valueOf(zipEntry.getCrc())));
            this.f63a = zipEntry;
            this.b = i;
        }

        @Override // java.lang.Comparable
        public final int compareTo(Object obj) {
            return this.c.compareTo(((a) obj).c);
        }
    }

    public class b extends q.f {

        /* renamed from: a, reason: collision with root package name */
        private a[] f64a;
        private final ZipFile b;
        private final q c;

        final class a extends q.d {

            /* renamed from: a, reason: collision with root package name */
            private int f65a;

            private a() {
            }

            /* synthetic */ a(b bVar, byte b) {
                this();
            }

            @Override // com.facebook.soloader.q.d
            public final boolean a() {
                b.this.c();
                return this.f65a < b.this.f64a.length;
            }

            @Override // com.facebook.soloader.q.d
            public final q.c b() {
                b.this.c();
                a[] aVarArr = b.this.f64a;
                int i = this.f65a;
                this.f65a = i + 1;
                a aVar = aVarArr[i];
                InputStream inputStream = b.this.b.getInputStream(aVar.f63a);
                try {
                    return new q.e(aVar, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }
        }

        b(q qVar) {
            this.b = new ZipFile(i.this.b);
            this.c = qVar;
        }

        @Override // com.facebook.soloader.q.f
        public final q.b a() {
            return new q.b(c());
        }

        protected boolean a(ZipEntry zipEntry, String str) {
            return true;
        }

        @Override // com.facebook.soloader.q.f
        public final q.d b() {
            return new a(this, (byte) 0);
        }

        final a[] c() {
            if (this.f64a == null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                HashMap hashMap = new HashMap();
                Pattern compile = Pattern.compile(i.this.c);
                String[] a2 = SysUtil.a();
                Enumeration<? extends ZipEntry> entries = this.b.entries();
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
                linkedHashSet.toArray(new String[linkedHashSet.size()]);
                a[] aVarArr = (a[]) hashMap.values().toArray(new a[hashMap.size()]);
                Arrays.sort(aVarArr);
                int i = 0;
                for (int i2 = 0; i2 < aVarArr.length; i2++) {
                    a aVar2 = aVarArr[i2];
                    if (a(aVar2.f63a, aVar2.c)) {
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
                this.f64a = aVarArr2;
            }
            return this.f64a;
        }

        @Override // com.facebook.soloader.q.f, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.b.close();
        }
    }

    public i(Context context, String str, File file, String str2) {
        super(context, str);
        this.b = file;
        this.c = str2;
    }

    @Override // com.facebook.soloader.q
    protected q.f a() {
        return new b(this);
    }
}
