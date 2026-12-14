package com.facebook.soloader;

import android.content.Context;
import com.facebook.soloader.q;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* loaded from: classes.dex */
public final class h extends q {

    final class a extends q.f {

        /* renamed from: a, reason: collision with root package name */
        private final b[] f60a;

        /* renamed from: com.facebook.soloader.h$a$a, reason: collision with other inner class name */
        final class C0010a extends q.d {

            /* renamed from: a, reason: collision with root package name */
            private int f61a;

            private C0010a() {
            }

            /* synthetic */ C0010a(a aVar, byte b) {
                this();
            }

            @Override // com.facebook.soloader.q.d
            public final boolean a() {
                return this.f61a < a.this.f60a.length;
            }

            @Override // com.facebook.soloader.q.d
            public final q.c b() {
                b[] bVarArr = a.this.f60a;
                int i = this.f61a;
                this.f61a = i + 1;
                b bVar = bVarArr[i];
                FileInputStream fileInputStream = new FileInputStream(bVar.f62a);
                try {
                    return new q.e(bVar, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }
        }

        a(h hVar, q qVar) {
            boolean z;
            File file = new File("/data/local/tmp/exopackage/" + hVar.d.getPackageName() + "/native-libs/");
            ArrayList arrayList = new ArrayList();
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            for (String str : SysUtil.a()) {
                File file2 = new File(file, str);
                if (file2.isDirectory()) {
                    linkedHashSet.add(str);
                    File file3 = new File(file2, "metadata.txt");
                    if (file3.isFile()) {
                        FileReader fileReader = new FileReader(file3);
                        try {
                            BufferedReader bufferedReader = new BufferedReader(fileReader);
                            while (true) {
                                try {
                                    String readLine = bufferedReader.readLine();
                                    if (readLine == null) {
                                        bufferedReader.close();
                                        fileReader.close();
                                        break;
                                    }
                                    if (readLine.length() != 0) {
                                        int indexOf = readLine.indexOf(32);
                                        if (indexOf == -1) {
                                            throw new RuntimeException("illegal line in exopackage metadata: [" + readLine + "]");
                                        }
                                        String str2 = readLine.substring(0, indexOf) + ".so";
                                        int size = arrayList.size();
                                        int i = 0;
                                        while (true) {
                                            if (i >= size) {
                                                z = false;
                                                break;
                                            } else {
                                                if (((b) arrayList.get(i)).c.equals(str2)) {
                                                    z = true;
                                                    break;
                                                }
                                                i++;
                                            }
                                        }
                                        if (!z) {
                                            String substring = readLine.substring(indexOf + 1);
                                            arrayList.add(new b(str2, substring, new File(file2, substring)));
                                        }
                                    }
                                } finally {
                                }
                            }
                        } catch (Throwable th) {
                            try {
                                fileReader.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } else {
                        continue;
                    }
                }
            }
            linkedHashSet.toArray(new String[linkedHashSet.size()]);
            this.f60a = (b[]) arrayList.toArray(new b[arrayList.size()]);
        }

        @Override // com.facebook.soloader.q.f
        public final q.b a() {
            return new q.b(this.f60a);
        }

        @Override // com.facebook.soloader.q.f
        public final q.d b() {
            return new C0010a(this, (byte) 0);
        }
    }

    static final class b extends q.a {

        /* renamed from: a, reason: collision with root package name */
        final File f62a;

        b(String str, String str2, File file) {
            super(str, str2);
            this.f62a = file;
        }
    }

    public h(Context context, String str) {
        super(context, str);
    }

    @Override // com.facebook.soloader.q
    protected final q.f a() {
        return new a(this, this);
    }
}
