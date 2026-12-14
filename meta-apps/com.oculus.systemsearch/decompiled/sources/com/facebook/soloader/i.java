package com.facebook.soloader;

import android.content.Context;
import com.facebook.soloader.s;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* loaded from: classes.dex */
public final class i extends s {

    final class a extends s.f {
        final b[] a;

        /* renamed from: com.facebook.soloader.i$a$a, reason: collision with other inner class name */
        final class C0012a extends s.d {
            private int b;

            private C0012a() {
            }

            /* synthetic */ C0012a(a aVar, byte b) {
                this();
            }

            @Override // com.facebook.soloader.s.d
            public final boolean a() {
                return this.b < a.this.a.length;
            }

            @Override // com.facebook.soloader.s.d
            public final s.c b() {
                b[] bVarArr = a.this.a;
                int i = this.b;
                this.b = i + 1;
                b bVar = bVarArr[i];
                FileInputStream fileInputStream = new FileInputStream(bVar.a);
                try {
                    return new s.e(bVar, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }
        }

        a(s sVar) {
            boolean z;
            File file = new File("/data/local/tmp/exopackage/" + i.this.g.getPackageName() + "/native-libs/");
            ArrayList arrayList = new ArrayList();
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            String[] a = SysUtil.a();
            int length = a.length;
            int i = 0;
            int i2 = 0;
            while (i2 < length) {
                String str = a[i2];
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
                                        String str2 = readLine.substring(i, indexOf) + ".so";
                                        int size = arrayList.size();
                                        int i3 = 0;
                                        while (true) {
                                            if (i3 >= size) {
                                                z = false;
                                                break;
                                            } else {
                                                if (((b) arrayList.get(i3)).c.equals(str2)) {
                                                    z = true;
                                                    break;
                                                }
                                                i3++;
                                            }
                                        }
                                        if (!z) {
                                            String substring = readLine.substring(indexOf + 1);
                                            arrayList.add(new b(str2, substring, new File(file2, substring)));
                                        }
                                        i = 0;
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
                i2++;
                i = 0;
            }
            sVar.j = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
            this.a = (b[]) arrayList.toArray(new b[arrayList.size()]);
        }

        @Override // com.facebook.soloader.s.f
        public final s.b a() {
            return new s.b(this.a);
        }

        @Override // com.facebook.soloader.s.f
        public final s.d b() {
            return new C0012a(this, (byte) 0);
        }
    }

    static final class b extends s.a {
        final File a;

        b(String str, String str2, File file) {
            super(str, str2);
            this.a = file;
        }
    }

    public i(Context context, String str) {
        super(context, str);
    }

    @Override // com.facebook.soloader.s
    protected final s.f a() {
        return new a(this);
    }
}
