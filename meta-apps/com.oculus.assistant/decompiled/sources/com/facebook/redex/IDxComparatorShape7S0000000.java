package com.facebook.redex;

import java.io.File;
import java.util.Comparator;

/* loaded from: classes.dex */
public class IDxComparatorShape7S0000000 implements Comparator {
    public final int A00;

    public IDxComparatorShape7S0000000(int i) {
        this.A00 = i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        switch (this.A00) {
            case 0:
                byte[] bArr = (byte[]) obj;
                byte[] bArr2 = (byte[]) obj2;
                int length = bArr.length;
                int length2 = bArr2.length;
                if (length == length2) {
                    for (int i = 0; i < length; i++) {
                        byte b = bArr[i];
                        length2 = bArr2[i];
                        if (b != length2) {
                            length = b;
                        }
                    }
                    return 0;
                }
                return length - length2;
            case 1:
                File file = (File) obj;
                File file2 = (File) obj2;
                if (file.lastModified() != file2.lastModified()) {
                    return file.lastModified() > file2.lastModified() ? -1 : 1;
                }
                String name = file.getName();
                String name2 = file2.getName();
                int length3 = name.length();
                int length4 = name2.length();
                if (length3 > length4) {
                    return -1;
                }
                if (length4 <= length3) {
                    return name2.compareTo(name);
                }
                return 1;
            default:
                return 0;
        }
    }
}
