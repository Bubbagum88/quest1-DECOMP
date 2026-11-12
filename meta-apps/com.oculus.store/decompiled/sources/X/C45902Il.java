package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.res.Resources;
import android.view.KeyCharacterMap;
import android.view.KeyEvent;
import android.view.MenuItem;
import android.view.SubMenu;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.2Il, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C45902Il implements C2RU {
    public static final int[] A09 = {1, 4, 5, 3, 2, 0};
    public boolean A06;
    public final Context A07;
    public final Resources A08;
    public ArrayList<C45912Im> A04 = AnonymousClass000.A0t();
    public CopyOnWriteArrayList<WeakReference<C2P1>> A02 = new CopyOnWriteArrayList<>();
    public ArrayList<C45912Im> A00 = AnonymousClass000.A0t();
    public ArrayList<C45912Im> A05 = AnonymousClass000.A0t();
    public ArrayList<C45912Im> A03 = AnonymousClass000.A0t();
    public ArrayList<C45912Im> A01 = AnonymousClass000.A0t();

    public C45902Il(Context context) {
        this.A07 = context;
        this.A08 = context.getResources();
    }

    private final C45912Im A00(KeyEvent keyEvent, int i) {
        ArrayList<C45912Im> arrayList = this.A04;
        arrayList.clear();
        if (arrayList.isEmpty()) {
            return null;
        }
        int metaState = keyEvent.getMetaState();
        KeyCharacterMap.KeyData keyData = new KeyCharacterMap.KeyData();
        keyEvent.getKeyData(keyData);
        int size = arrayList.size();
        if (size == 1) {
            return arrayList.get(0);
        }
        boolean zA03 = A03();
        for (int i2 = 0; i2 < size; i2++) {
            C45912Im c45912Im = arrayList.get(i2);
            char alphabeticShortcut = zA03 ? c45912Im.getAlphabeticShortcut() : c45912Im.getNumericShortcut();
            char[] cArr = keyData.meta;
            if ((alphabeticShortcut == cArr[0] && (metaState & 2) == 0) || ((alphabeticShortcut == cArr[2] && (metaState & 2) != 0) || (zA03 && alphabeticShortcut == '\b' && i == 67))) {
                return c45912Im;
            }
        }
        return null;
    }

    private final C45912Im A01(CharSequence charSequence, int i, int i2, int i3) {
        int i4;
        int i5 = ((-65536) & i3) >> 16;
        if (i5 >= 0) {
            int[] iArr = A09;
            if (i5 < 6) {
                int i6 = (i3 & 65535) | (iArr[i5] << 16);
                C45912Im c45912Im = new C45912Im(this, charSequence, i, i2, i3, i6);
                ArrayList<C45912Im> arrayList = this.A00;
                int size = arrayList.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        i4 = 0;
                        break;
                    }
                    if (arrayList.get(size).A0P <= i6) {
                        i4 = size + 1;
                        break;
                    }
                }
                arrayList.add(i4, c45912Im);
                return c45912Im;
            }
        }
        throw AnonymousClass000.A0V("order does not contain a valid category.");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0046  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A02(android.view.MenuItem r8) {
        /*
            r7 = this;
            X.2Im r8 = (X.C45912Im) r8
            r5 = 0
            if (r8 == 0) goto L45
            boolean r0 = r8.isEnabled()
            if (r0 == 0) goto L45
            android.view.MenuItem$OnMenuItemClickListener r0 = r8.A05
            r6 = 1
            if (r0 == 0) goto L8c
            boolean r0 = r0.onMenuItemClick(r8)
            if (r0 == 0) goto L8c
        L16:
            X.2Ql r0 = r8.A09
            if (r0 == 0) goto L25
            X.2MM r0 = (X.C2MM) r0
            android.view.ActionProvider r0 = r0.A00
            boolean r0 = r0.hasSubMenu()
            r2 = 1
            if (r0 != 0) goto L26
        L25:
            r2 = 0
        L26:
            int r0 = r8.A01
            r0 = r0 & 8
            if (r0 == 0) goto L46
            android.view.View r1 = r8.A06
            if (r1 != 0) goto L3e
            X.2Ql r0 = r8.A09
            if (r0 == 0) goto L3e
            X.2MM r0 = (X.C2MM) r0
            android.view.ActionProvider r0 = r0.A00
            android.view.View r1 = r0.onCreateActionView(r8)
            r8.A06 = r1
        L3e:
            if (r1 == 0) goto L46
            boolean r5 = r8.expandActionView()
        L44:
            r5 = r5 | r6
        L45:
            return r5
        L46:
            boolean r0 = r8.hasSubMenu()
            if (r0 != 0) goto L5b
            if (r2 == 0) goto Lba
            android.content.Context r1 = r7.A07
            X.2JL r0 = new X.2JL
            r0.<init>(r1)
            r0.A00 = r7
            r0.A01 = r8
            r8.A08 = r0
        L5b:
            android.view.SubMenu r4 = r8.getSubMenu()
            X.2JL r4 = (X.C2JL) r4
            java.util.concurrent.CopyOnWriteArrayList<java.lang.ref.WeakReference<X.2P1>> r3 = r7.A02
            boolean r0 = r3.isEmpty()
            if (r0 != 0) goto L44
            java.util.Iterator r2 = r3.iterator()
        L6d:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L44
            java.lang.Object r1 = r2.next()
            java.lang.ref.Reference r1 = (java.lang.ref.Reference) r1
            java.lang.Object r0 = r1.get()
            X.2P1 r0 = (X.C2P1) r0
            if (r0 != 0) goto L85
            r3.remove(r1)
            goto L6d
        L85:
            if (r5 != 0) goto L6d
            boolean r5 = r0.AHT(r4)
            goto L6d
        L8c:
            X.2Il r2 = r8.A07
            boolean r0 = r2.A04(r8, r2)
            if (r0 != 0) goto L16
            android.content.Intent r1 = r8.A02
            if (r1 == 0) goto La7
            android.content.Context r0 = r2.A07     // Catch: android.content.ActivityNotFoundException -> L9f
            r0.startActivity(r1)     // Catch: android.content.ActivityNotFoundException -> L9f
            goto L16
        L9f:
            r2 = move-exception
            java.lang.String r1 = "MenuItemImpl"
            java.lang.String r0 = "Can't find activity to handle intent; ignoring"
            android.util.Log.e(r1, r0, r2)
        La7:
            X.2Ql r0 = r8.A09
            if (r0 == 0) goto Lb7
            X.2MM r0 = (X.C2MM) r0
            android.view.ActionProvider r0 = r0.A00
            boolean r0 = r0.onPerformDefaultAction()
            if (r0 == 0) goto Lb7
            goto L16
        Lb7:
            r6 = 0
            goto L16
        Lba:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45902Il.A02(android.view.MenuItem):boolean");
    }

    private final boolean A03() {
        return this instanceof C2JL ? ((C2JL) this).A00.A03() : this.A06;
    }

    private final boolean A04(MenuItem menuItem, C45902Il c45902Il) {
        if (this instanceof C2JL) {
            return AnonymousClass002.A1I(((C2JL) this).A00.A04(menuItem, c45902Il) ? 1 : 0);
        }
        return false;
    }

    public final boolean A05(C45912Im c45912Im) {
        if (this instanceof C2JL) {
            return ((C2JL) this).A00.A05(c45912Im);
        }
        this.A02.isEmpty();
        return false;
    }

    public final boolean A06(C45912Im c45912Im) {
        if (this instanceof C2JL) {
            return ((C2JL) this).A00.A06(c45912Im);
        }
        CopyOnWriteArrayList<WeakReference<C2P1>> copyOnWriteArrayList = this.A02;
        if (copyOnWriteArrayList.isEmpty()) {
            return false;
        }
        Iterator<WeakReference<C2P1>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C2P1> next = it.next();
            if (next.get() == null) {
                copyOnWriteArrayList.remove(next);
            }
        }
        return false;
    }

    @Override // android.view.Menu
    public final MenuItem add(int i) {
        return A01(this.A08.getString(i), 0, 0, 0);
    }

    @Override // android.view.Menu
    public final int addIntentOptions(int i, int i2, int i3, ComponentName componentName, Intent[] intentArr, Intent intent, int i4, MenuItem[] menuItemArr) {
        PackageManager packageManager = this.A07.getPackageManager();
        List<ResolveInfo> listQueryIntentActivityOptions = packageManager.queryIntentActivityOptions(componentName, intentArr, intent, 0);
        if (listQueryIntentActivityOptions == null) {
            return 0;
        }
        int size = listQueryIntentActivityOptions.size();
        for (int i5 = 0; i5 < size; i5++) {
            ResolveInfo resolveInfo = listQueryIntentActivityOptions.get(i5);
            Intent intent2 = new Intent(resolveInfo.specificIndex < 0 ? intent : intentArr[resolveInfo.specificIndex]);
            ActivityInfo activityInfo = resolveInfo.activityInfo;
            AnonymousClass001.A0z(intent2, ((PackageItemInfo) ((ComponentInfo) activityInfo).applicationInfo).packageName, ((PackageItemInfo) activityInfo).name);
            MenuItem intent3 = add(i, i2, i3, resolveInfo.loadLabel(packageManager)).setIcon(resolveInfo.loadIcon(packageManager)).setIntent(intent2);
            if (menuItemArr != null && resolveInfo.specificIndex >= 0) {
                menuItemArr[resolveInfo.specificIndex] = intent3;
            }
        }
        return size;
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i) {
        return addSubMenu(0, 0, 0, this.A08.getString(i));
    }

    @Override // android.view.Menu
    public final void clear() {
        this.A00.clear();
    }

    public final void clearHeader() {
    }

    @Override // android.view.Menu
    public final void close() {
    }

    @Override // android.view.Menu
    public final MenuItem findItem(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            C45912Im c45912ImFindItem = this.A00.get(i2);
            if (c45912ImFindItem.getItemId() == i || (c45912ImFindItem.hasSubMenu() && (c45912ImFindItem = c45912ImFindItem.getSubMenu().findItem(i)) != null)) {
                return c45912ImFindItem;
            }
        }
        return null;
    }

    @Override // android.view.Menu
    public final MenuItem getItem(int i) {
        return this.A00.get(i);
    }

    @Override // android.view.Menu
    public final boolean hasVisibleItems() {
        int size = size();
        for (int i = 0; i < size; i++) {
            if (this.A00.get(i).isVisible()) {
                return true;
            }
        }
        return false;
    }

    @Override // android.view.Menu
    public final boolean isShortcutKey(int i, KeyEvent keyEvent) {
        return AnonymousClass000.A1V(A00(keyEvent, i));
    }

    @Override // android.view.Menu
    public final boolean performIdentifierAction(int i, int i2) {
        return A02(findItem(i));
    }

    @Override // android.view.Menu
    public final boolean performShortcut(int i, KeyEvent keyEvent, int i2) {
        C45912Im c45912ImA00 = A00(keyEvent, i);
        if (c45912ImA00 != null) {
            return A02(c45912ImA00);
        }
        return false;
    }

    @Override // android.view.Menu
    public final void removeGroup(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            ArrayList<C45912Im> arrayList = this.A00;
            if (arrayList.get(i2).getGroupId() == i) {
                if (i2 < 0) {
                    return;
                }
                int iA09 = AnonymousClass000.A09(arrayList, i2);
                int i3 = 0;
                while (true) {
                    int i4 = i3 + 1;
                    if (i3 >= iA09 || arrayList.get(i2).getGroupId() != i) {
                        return;
                    } else {
                        i3 = i4;
                    }
                }
            }
        }
    }

    @Override // android.view.Menu
    public final void removeItem(int i) {
    }

    @Override // android.view.Menu
    public final void setGroupCheckable(int i, boolean z, boolean z2) {
        ArrayList<C45912Im> arrayList = this.A00;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C45912Im c45912Im = arrayList.get(i2);
            if (c45912Im.getGroupId() == i) {
                c45912Im.A00 = (z2 ? 4 : 0) | (c45912Im.A00 & (-5));
                c45912Im.setCheckable(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupDividerEnabled(boolean z) {
    }

    @Override // android.view.Menu
    public final void setGroupEnabled(int i, boolean z) {
        ArrayList<C45912Im> arrayList = this.A00;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C45912Im c45912Im = arrayList.get(i2);
            if (c45912Im.getGroupId() == i) {
                c45912Im.setEnabled(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupVisible(int i, boolean z) {
        ArrayList<C45912Im> arrayList = this.A00;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C45912Im c45912Im = arrayList.get(i2);
            if (c45912Im.getGroupId() == i) {
                c45912Im.A00 = (z ? 0 : 8) | (c45912Im.A00 & (-9));
            }
        }
    }

    @Override // android.view.Menu
    public final void setQwertyMode(boolean z) {
        if (this instanceof C2JL) {
            return;
        }
        this.A06 = z;
    }

    @Override // android.view.Menu
    public final int size() {
        return this.A00.size();
    }

    @Override // android.view.Menu
    public final MenuItem add(CharSequence charSequence) {
        return A01(charSequence, 0, 0, 0);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(CharSequence charSequence) {
        return addSubMenu(0, 0, 0, charSequence);
    }

    @Override // android.view.Menu
    public final MenuItem add(int i, int i2, int i3, int i4) {
        return A01(this.A08.getString(i4), i, i2, i3);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, CharSequence charSequence) {
        C45912Im c45912ImA01 = A01(charSequence, i, i2, i3);
        C2JL c2jl = new C2JL(this.A07);
        c2jl.A00 = this;
        c2jl.A01 = c45912ImA01;
        c45912ImA01.A08 = c2jl;
        return c2jl;
    }

    @Override // android.view.Menu
    public final MenuItem add(int i, int i2, int i3, CharSequence charSequence) {
        return A01(charSequence, i, i2, i3);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, int i4) {
        return addSubMenu(i, i2, i3, this.A08.getString(i4));
    }
}
