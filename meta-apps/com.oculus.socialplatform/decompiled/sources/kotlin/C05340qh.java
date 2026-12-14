package kotlin;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0qh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05340qh extends AnonymousClass176 {
    public final C05330qg[] A00;
    public final /* synthetic */ AnonymousClass085 A01;

    public C05340qh(AnonymousClass085 anonymousClass085, AbstractC01700Hr abstractC01700Hr) throws IOException {
        int i;
        this.A01 = anonymousClass085;
        File file = new File(C03K.A0C("/data/local/tmp/exopackage/", anonymousClass085.A04.getPackageName(), "/native-libs/"));
        ArrayList A0m = AnonymousClass001.A0m();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C16y.A04()) {
            File A01 = AnonymousClass002.A01(file, str);
            if (A01.isDirectory()) {
                linkedHashSet.add(str);
                File A012 = AnonymousClass002.A01(A01, "metadata.txt");
                if (A012.isFile()) {
                    FileReader fileReader = new FileReader(A012);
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
                                        throw AnonymousClass002.A05(C03K.A0C("illegal line in exopackage metadata: [", readLine, "]"));
                                    }
                                    String A0Z = AnonymousClass001.A0Z(".so", AnonymousClass001.A0i(readLine.substring(0, indexOf)));
                                    int size = A0m.size();
                                    while (true) {
                                        if (i >= size) {
                                            String substring = readLine.substring(indexOf + 1);
                                            A0m.add(new C05330qg(AnonymousClass002.A01(A01, substring), A0Z, substring));
                                            break;
                                        }
                                        i = ((C05330qg) A0m.get(i)).A01.equals(A0Z) ? 0 : i + 1;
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
        abstractC01700Hr.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C05330qg[]) A0m.toArray(new C05330qg[A0m.size()]);
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass173 A00() throws IOException {
        return new AnonymousClass173(this.A00);
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass175 A01() throws IOException {
        return new AnonymousClass175() { // from class: X.0qi
            public int A00;

            @Override // kotlin.AnonymousClass175
            public final AnonymousClass174 A00() throws IOException {
                C05330qg[] c05330qgArr = C05340qh.this.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C05330qg c05330qg = c05330qgArr[i];
                FileInputStream fileInputStream = new FileInputStream(c05330qg.A00);
                try {
                    return new C0qa(c05330qg, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }

            @Override // kotlin.AnonymousClass175
            public final boolean A01() {
                return AnonymousClass001.A1T(this.A00, C05340qh.this.A00.length);
            }
        };
    }
}
