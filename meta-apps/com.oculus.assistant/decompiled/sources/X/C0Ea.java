package X;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0Ea, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ea extends C0QB {
    public final C0EX[] A00;
    public final /* synthetic */ C03N A01;

    public C0Ea(C03N c03n, C05m c05m) {
        int i;
        this.A01 = c03n;
        File file = new File(AnonymousClass002.A07("/data/local/tmp/exopackage/", c03n.A04.getPackageName(), "/native-libs/"));
        ArrayList A0R = AnonymousClass000.A0R();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C0QM.A04()) {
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
                                } else if (readLine.length() != 0) {
                                    int indexOf = readLine.indexOf(32);
                                    if (indexOf == -1) {
                                        throw new RuntimeException(AnonymousClass002.A07("illegal line in exopackage metadata: [", readLine, "]"));
                                    }
                                    String A0G = AnonymousClass000.A0G(".so", AnonymousClass000.A0N(readLine.substring(0, indexOf)));
                                    int size = A0R.size();
                                    while (true) {
                                        if (i >= size) {
                                            String substring = readLine.substring(indexOf + 1);
                                            A0R.add(new C0EX(new File(file2, substring), A0G, substring));
                                            break;
                                        }
                                        i = ((C0EX) A0R.get(i)).A01.equals(A0G) ? 0 : i + 1;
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
        c05m.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C0EX[]) A0R.toArray(new C0EX[A0R.size()]);
    }

    @Override // X.C0QB
    public final C0QG A00() {
        return new C0QG(this.A00);
    }

    @Override // X.C0QB
    public final C0QC A01() {
        return new C0QC() { // from class: X.0Eb
            public int A00;

            @Override // X.C0QC
            public final C0QE A00() {
                C0EX[] c0exArr = C0Ea.this.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0EX c0ex = c0exArr[i];
                FileInputStream fileInputStream = new FileInputStream(c0ex.A00);
                try {
                    return new C0Ds(c0ex, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }

            @Override // X.C0QC
            public final boolean A01() {
                return AnonymousClass000.A0k(this.A00, C0Ea.this.A00.length);
            }
        };
    }
}
