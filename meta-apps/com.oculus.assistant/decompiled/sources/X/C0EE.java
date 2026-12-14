package X;

import java.io.InputStream;
import java.util.Arrays;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* renamed from: X.0EE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0EE extends C0QB {
    public C0EG[] A00;
    public final ZipFile A01;
    public final C05m A02;
    public final /* synthetic */ C03K A03;

    public boolean A02(String str, ZipEntry zipEntry) {
        return true;
    }

    public C0EE(C03K c03k, C05m c05m) {
        this.A03 = c03k;
        this.A01 = new ZipFile(c03k.A00);
        this.A02 = c05m;
    }

    @Override // X.C0QB
    public final C0QC A01() {
        return new C0QC() { // from class: X.0EF
            public int A00;

            @Override // X.C0QC
            public final C0QE A00() {
                C0EE c0ee = C0EE.this;
                c0ee.A03();
                C0EG[] c0egArr = c0ee.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0EG c0eg = c0egArr[i];
                InputStream inputStream = c0ee.A01.getInputStream(c0eg.A01);
                try {
                    return new C0Ds(c0eg, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // X.C0QC
            public final boolean A01() {
                C0EE c0ee = C0EE.this;
                c0ee.A03();
                return AnonymousClass000.A0k(this.A00, c0ee.A00.length);
            }
        };
    }

    public final C0EG[] A03() {
        C0EG[] c0egArr = this.A00;
        if (c0egArr == null) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            HashMap A0T = AnonymousClass000.A0T();
            Pattern compile = Pattern.compile(this.A03.A01);
            String[] A04 = C0QM.A04();
            Enumeration<? extends ZipEntry> entries = this.A01.entries();
            while (entries.hasMoreElements()) {
                ZipEntry nextElement = entries.nextElement();
                Matcher matcher = compile.matcher(nextElement.getName());
                if (matcher.matches()) {
                    String group = matcher.group(1);
                    String group2 = matcher.group(2);
                    int i = 0;
                    while (true) {
                        if (i >= A04.length) {
                            break;
                        }
                        if (A04[i] == null || !group.equals(A04[i])) {
                            i++;
                        } else if (i >= 0) {
                            linkedHashSet.add(group);
                            C0EG c0eg = (C0EG) A0T.get(group2);
                            if (c0eg == null || i < c0eg.A00) {
                                A0T.put(group2, new C0EG(group2, nextElement, i));
                            }
                        }
                    }
                }
            }
            this.A02.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
            C0EG[] c0egArr2 = (C0EG[]) A0T.values().toArray(new C0EG[A0T.size()]);
            Arrays.sort(c0egArr2);
            int i2 = 0;
            int i3 = 0;
            while (true) {
                if (i2 >= c0egArr2.length) {
                    break;
                }
                C0EG c0eg2 = c0egArr2[i2];
                if (A02(((C0QJ) c0eg2).A01, c0eg2.A01)) {
                    i3++;
                } else {
                    c0egArr2[i2] = null;
                }
                i2++;
            }
            c0egArr = new C0EG[i3];
            int i4 = 0;
            for (C0EG c0eg3 : c0egArr2) {
                if (c0eg3 != null) {
                    c0egArr[i4] = c0eg3;
                    i4++;
                }
            }
            this.A00 = c0egArr;
        }
        return c0egArr;
    }

    @Override // X.C0QB, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    @Override // X.C0QB
    public final C0QG A00() {
        return new C0QG(A03());
    }
}
