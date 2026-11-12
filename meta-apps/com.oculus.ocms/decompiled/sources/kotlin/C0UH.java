package kotlin;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0UH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UH extends C0AT {
    public final C0UG[] A00;
    public final /* synthetic */ C09H A01;

    public C0UH(C09H c09h, C0Ex c0Ex) throws IOException {
        int i;
        this.A01 = c09h;
        File file = new File(AnonymousClass008.A0C("/data/local/tmp/exopackage/", c09h.A04.getPackageName(), "/native-libs/"));
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C00610Be.A04()) {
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
                                String line = bufferedReader.readLine();
                                if (line == null) {
                                    bufferedReader.close();
                                    fileReader.close();
                                    break;
                                } else if (line.length() != 0) {
                                    int iIndexOf = line.indexOf(32);
                                    if (iIndexOf == -1) {
                                        throw new RuntimeException(AnonymousClass008.A0C("illegal line in exopackage metadata: [", line, "]"));
                                    }
                                    String strA0Q = AnonymousClass000.A0Q(".so", AnonymousClass000.A0X(line.substring(0, iIndexOf)));
                                    int size = arrayListA0c.size();
                                    while (true) {
                                        if (i >= size) {
                                            String strSubstring = line.substring(iIndexOf + 1);
                                            arrayListA0c.add(new C0UG(new File(file2, strSubstring), strA0Q, strSubstring));
                                            break;
                                        }
                                        i = ((C0UG) arrayListA0c.get(i)).A01.equals(strA0Q) ? 0 : i + 1;
                                    }
                                }
                            } catch (Throwable th) {
                                try {
                                    bufferedReader.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        }
                    } catch (Throwable th2) {
                        try {
                            fileReader.close();
                        } catch (Throwable unused2) {
                        }
                        throw th2;
                    }
                } else {
                    continue;
                }
            }
        }
        c0Ex.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C0UG[]) arrayListA0c.toArray(new C0UG[arrayListA0c.size()]);
    }

    @Override // kotlin.C0AT
    public final C00530Ag A00() throws IOException {
        return new C00530Ag(this.A00);
    }

    @Override // kotlin.C0AT
    public final C0AU A01() throws IOException {
        return new C0AU() { // from class: X.0UI
            public int A00;

            @Override // kotlin.C0AU
            public final InterfaceC00510Ab A00() throws IOException {
                C0UG[] c0ugArr = this.A01.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0UG c0ug = c0ugArr[i];
                FileInputStream fileInputStream = new FileInputStream(c0ug.A00);
                try {
                    return new C0UA(c0ug, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }

            @Override // kotlin.C0AU
            public final boolean A01() {
                return AnonymousClass000.A1G(this.A00, this.A01.A00.length);
            }
        };
    }
}
