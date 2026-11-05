package kotlin;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0Py, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02420Py extends AbstractC05660kG {
    public final C02390Pt[] A00;
    public final /* synthetic */ C004905f A01;

    public C02420Py(C004905f c004905f, AnonymousClass083 anonymousClass083) throws IOException {
        int i;
        this.A01 = c004905f;
        File fileA0D = AnonymousClass000.A0D(C003303x.A09("/data/local/tmp/exopackage/", c004905f.A04.getPackageName(), "/native-libs/"));
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C05720kN.A04()) {
            File fileA0C = AnonymousClass000.A0C(fileA0D, str);
            if (fileA0C.isDirectory()) {
                linkedHashSet.add(str);
                File fileA0C2 = AnonymousClass000.A0C(fileA0C, "metadata.txt");
                if (fileA0C2.isFile()) {
                    FileReader fileReader = new FileReader(fileA0C2);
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
                                        throw AnonymousClass001.A01(C003303x.A09("illegal line in exopackage metadata: [", line, "]"));
                                    }
                                    String strA0U = AnonymousClass000.A0U(".so", AnonymousClass000.A0e(line.substring(0, iIndexOf)));
                                    int size = arrayListA0j.size();
                                    while (true) {
                                        if (i >= size) {
                                            String strSubstring = line.substring(iIndexOf + 1);
                                            arrayListA0j.add(new C02390Pt(AnonymousClass000.A0C(fileA0C, strSubstring), strA0U, strSubstring));
                                            break;
                                        }
                                        i = ((C02390Pt) arrayListA0j.get(i)).A01.equals(strA0U) ? 0 : i + 1;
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
        anonymousClass083.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C02390Pt[]) arrayListA0j.toArray(new C02390Pt[arrayListA0j.size()]);
    }

    @Override // kotlin.AbstractC05660kG
    public final C0kJ A00() throws IOException {
        return new C0kJ(this.A00);
    }

    @Override // kotlin.AbstractC05660kG
    public final AbstractC05670kH A01() throws IOException {
        return new AbstractC05670kH() { // from class: X.0Q7
            public int A00;

            @Override // kotlin.AbstractC05670kH
            public final InterfaceC05680kI A00() throws IOException {
                C02390Pt[] c02390PtArr = this.A01.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C02390Pt c02390Pt = c02390PtArr[i];
                FileInputStream fileInputStream = new FileInputStream(c02390Pt.A00);
                try {
                    return new C0PQ(c02390Pt, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }

            @Override // kotlin.AbstractC05670kH
            public final boolean A01() {
                return AnonymousClass000.A1S(this.A00, this.A01.A00.length);
            }
        };
    }
}
