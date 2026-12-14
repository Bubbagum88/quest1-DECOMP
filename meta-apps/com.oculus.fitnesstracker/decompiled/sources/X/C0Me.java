package X;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0Me, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Me extends AbstractC05520dE {
    public final C02440Md[] A00;
    public final /* synthetic */ C06Y A01;

    public C0Me(C06Y c06y, AbstractC01050Ar abstractC01050Ar) {
        int i;
        this.A01 = c06y;
        File file = new File(C000200j.A0H("/data/local/tmp/exopackage/", c06y.A04.getPackageName(), "/native-libs/"));
        ArrayList A0i = AnonymousClass000.A0i();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C05580dM.A04()) {
            File A0E = AnonymousClass001.A0E(file, str);
            if (A0E.isDirectory()) {
                linkedHashSet.add(str);
                File A0E2 = AnonymousClass001.A0E(A0E, "metadata.txt");
                if (A0E2.isFile()) {
                    FileReader fileReader = new FileReader(A0E2);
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
                                        throw AnonymousClass001.A0I(C000200j.A0H("illegal line in exopackage metadata: [", readLine, "]"));
                                    }
                                    String A0P = AnonymousClass000.A0P(".so", AnonymousClass000.A0g(readLine.substring(0, indexOf)));
                                    int size = A0i.size();
                                    while (true) {
                                        if (i >= size) {
                                            String substring = readLine.substring(indexOf + 1);
                                            A0i.add(new C02440Md(AnonymousClass001.A0E(A0E, substring), A0P, substring));
                                            break;
                                        }
                                        i = ((C02440Md) A0i.get(i)).A01.equals(A0P) ? 0 : i + 1;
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
        abstractC01050Ar.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C02440Md[]) A0i.toArray(new C02440Md[A0i.size()]);
    }

    @Override // X.AbstractC05520dE
    public final C0dH A00() {
        return new C0dH(this.A00);
    }

    @Override // X.AbstractC05520dE
    public final AbstractC05530dF A01() {
        return new AbstractC05530dF() { // from class: X.0Mf
            public int A00;

            @Override // X.AbstractC05530dF
            public final C0dG A00() {
                C02440Md[] c02440MdArr = C0Me.this.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C02440Md c02440Md = c02440MdArr[i];
                FileInputStream fileInputStream = new FileInputStream(c02440Md.A00);
                try {
                    return new C0MY(c02440Md, fileInputStream);
                } catch (Throwable th) {
                    fileInputStream.close();
                    throw th;
                }
            }

            @Override // X.AbstractC05530dF
            public final boolean A01() {
                return AnonymousClass001.A0i(this.A00, C0Me.this.A00.length);
            }
        };
    }
}
