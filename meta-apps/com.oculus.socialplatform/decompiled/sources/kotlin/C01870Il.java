package kotlin;

import android.content.ContentResolver;
import java.util.List;

/* renamed from: X.0Il, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01870Il {
    public static final C01840Ii A05 = new Object() { // from class: X.0Ii
    };
    public final ContentResolver A00;
    public final C01840Ii A01 = A05;
    public final InterfaceC01860Ik A02;
    public final C06100tr A03;
    public final List<C0IR> A04;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IR;>;LX/0Ik;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;Landroid/content/ContentResolver;)V */
    public C01870Il(ContentResolver contentResolver, InterfaceC01860Ik interfaceC01860Ik, C06100tr c06100tr, List list) {
        this.A02 = interfaceC01860Ik;
        this.A03 = c06100tr;
        this.A00 = contentResolver;
        this.A04 = list;
    }
}
