package kotlin;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.Ay, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0124Ay extends C6h {
    public final C0123Ax[] A00;
    public final /* synthetic */ C4Y A01;

    public C0124Ay(C4Y c4y, C5t c5t) throws IOException {
        int i;
        this.A01 = c4y;
        File file = new File(AnonymousClass08.A05("/data/local/tmp/exopackage/", c4y.A04.getPackageName(), "/native-libs/"));
        ArrayList arrayList = new ArrayList();
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        for (String str : C00384l.A04()) {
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
                                        throw new RuntimeException(AnonymousClass08.A05("illegal line in exopackage metadata: [", readLine, "]"));
                                    }
                                    String A08 = AnonymousClass00.A08(".so", AnonymousClass00.A0B(readLine.substring(0, indexOf)));
                                    int size = arrayList.size();
                                    while (true) {
                                        if (i >= size) {
                                            String substring = readLine.substring(indexOf + 1);
                                            arrayList.add(new C0123Ax(new File(file2, substring), A08, substring));
                                            break;
                                        }
                                        i = ((C0123Ax) arrayList.get(i)).A01.equals(A08) ? 0 : i + 1;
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
        c5t.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
        this.A00 = (C0123Ax[]) arrayList.toArray(new C0123Ax[arrayList.size()]);
    }

    @Override // kotlin.C6h
    public final AnonymousClass69 A00() throws IOException {
        return new AnonymousClass69(this.A00);
    }

    @Override // kotlin.C6h
    public final C6e A01() throws IOException {
        return new Az(this);
    }
}
