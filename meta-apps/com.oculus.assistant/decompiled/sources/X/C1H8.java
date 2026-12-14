package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.KeyCharacterMap;
import android.view.KeyEvent;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;
import android.view.ViewConfiguration;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.1H8, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1H8 implements InterfaceMenuC006104f {
    public static final int[] A0O = {1, 4, 5, 3, 2, 0};
    public Drawable A01;
    public View A02;
    public C1HE A03;
    public C1H7 A04;
    public CharSequence A05;
    public ArrayList A06;
    public ArrayList A07;
    public ArrayList A08;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public ArrayList A0F;
    public boolean A0K;
    public final Context A0M;
    public final Resources A0N;
    public int A00 = 0;
    public boolean A0J = false;
    public boolean A0I = false;
    public boolean A0L = false;
    public boolean A0H = false;
    public ArrayList A0E = AnonymousClass000.A0R();
    public CopyOnWriteArrayList A09 = new CopyOnWriteArrayList();
    public boolean A0G = false;

    private final void A02(KeyEvent keyEvent, List list, int i) {
        char numericShortcut;
        int numericModifiers;
        boolean A0H = A0H();
        int modifiers = keyEvent.getModifiers();
        KeyCharacterMap.KeyData keyData = new KeyCharacterMap.KeyData();
        if (keyEvent.getKeyData(keyData) || i == 67) {
            ArrayList arrayList = this.A07;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C1H7 A09 = C0SA.A09(arrayList, i2);
                if (A09.hasSubMenu()) {
                    ((C1H8) A09.getSubMenu()).A02(keyEvent, list, i);
                }
                if (A0H) {
                    numericShortcut = A09.getAlphabeticShortcut();
                    numericModifiers = A09.getAlphabeticModifiers();
                } else {
                    numericShortcut = A09.getNumericShortcut();
                    numericModifiers = A09.getNumericModifiers();
                }
                if ((modifiers & 69647) == (numericModifiers & 69647) && numericShortcut != 0) {
                    char[] cArr = keyData.meta;
                    if ((numericShortcut == cArr[0] || numericShortcut == cArr[2] || (A0H && numericShortcut == '\b' && i == 67)) && A09.isEnabled()) {
                        list.add(A09);
                    }
                }
            }
        }
    }

    public final void A07() {
        this.A0J = false;
        if (this.A0I) {
            this.A0I = false;
            A0F(this.A0L);
        }
    }

    public final void clearHeader() {
        this.A01 = null;
        this.A05 = null;
        this.A02 = null;
        A0F(false);
    }

    @Override // android.view.Menu
    public final void close() {
        A0E(true);
    }

    @Override // android.view.Menu
    public final void removeGroup(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            ArrayList arrayList = this.A07;
            if (C0SA.A09(arrayList, i2).getGroupId() == i) {
                if (i2 >= 0) {
                    int size2 = arrayList.size() - i2;
                    int i3 = 0;
                    while (true) {
                        int i4 = i3 + 1;
                        if (i3 >= size2 || C0SA.A09(arrayList, i2).getGroupId() != i) {
                            break;
                        }
                        if (i2 < arrayList.size()) {
                            arrayList.remove(i2);
                        }
                        i3 = i4;
                    }
                    A0F(true);
                    return;
                }
                return;
            }
        }
    }

    private final MenuItem A00(int i, int i2, int i3, CharSequence charSequence) {
        int i4;
        int i5 = ((-65536) & i3) >> 16;
        if (i5 >= 0) {
            int[] iArr = A0O;
            if (i5 < iArr.length) {
                int i6 = (i3 & 65535) | (iArr[i5] << 16);
                C1H7 c1h7 = new C1H7(this, charSequence, i, i2, i3, i6, this.A00);
                ArrayList arrayList = this.A07;
                int size = arrayList.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        i4 = 0;
                        break;
                    }
                    if (C0SA.A09(arrayList, size).A0Q <= i6) {
                        i4 = size + 1;
                        break;
                    }
                }
                arrayList.add(i4, c1h7);
                A0F(true);
                return c1h7;
            }
        }
        throw AnonymousClass000.A09("order does not contain a valid category.");
    }

    private final C1H7 A01(KeyEvent keyEvent, int i) {
        ArrayList arrayList = this.A0E;
        arrayList.clear();
        A02(keyEvent, arrayList, i);
        if (arrayList.isEmpty()) {
            return null;
        }
        int metaState = keyEvent.getMetaState();
        KeyCharacterMap.KeyData keyData = new KeyCharacterMap.KeyData();
        keyEvent.getKeyData(keyData);
        int size = arrayList.size();
        if (size == 1) {
            return C0SA.A09(arrayList, 0);
        }
        boolean A0H = A0H();
        for (int i2 = 0; i2 < size; i2++) {
            C1H7 A09 = C0SA.A09(arrayList, i2);
            char alphabeticShortcut = A0H ? A09.getAlphabeticShortcut() : A09.getNumericShortcut();
            char[] cArr = keyData.meta;
            if ((alphabeticShortcut == cArr[0] && (metaState & 2) == 0) || ((alphabeticShortcut == cArr[2] && (metaState & 2) != 0) || (A0H && alphabeticShortcut == '\b' && i == 67))) {
                return A09;
            }
        }
        return null;
    }

    private final String A04() {
        int itemId;
        if (!(this instanceof C1HA)) {
            return "android:menu:actionviewstates";
        }
        C1H7 c1h7 = ((C1HA) this).A01;
        if (c1h7 == null || (itemId = c1h7.getItemId()) == 0) {
            return null;
        }
        return AnonymousClass000.A0H(":", AnonymousClass000.A0O("android:menu:actionviewstates"), itemId);
    }

    public final C1H8 A03() {
        return this instanceof C1HA ? ((C1HA) this).A00.A03() : this;
    }

    public final ArrayList A05() {
        if (this.A0B) {
            ArrayList arrayList = this.A0F;
            arrayList.clear();
            ArrayList arrayList2 = this.A07;
            int size = arrayList2.size();
            for (int i = 0; i < size; i++) {
                C1H7 A09 = C0SA.A09(arrayList2, i);
                if (A09.isVisible()) {
                    arrayList.add(A09);
                }
            }
            this.A0B = false;
            this.A0A = true;
        }
        return this.A0F;
    }

    public final void A08() {
        if (this.A0J) {
            return;
        }
        this.A0J = true;
        this.A0I = false;
        this.A0L = false;
    }

    public final void A09(Context context, C1HC c1hc) {
        this.A09.add(new WeakReference(c1hc));
        c1hc.A3W(context, this);
        this.A0A = true;
    }

    public final void A0C(C1HE c1he) {
        if (this instanceof C1HA) {
            ((C1HA) this).A00.A0C(c1he);
        } else {
            this.A03 = c1he;
        }
    }

    public final void A0D(C1HC c1hc) {
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference weakReference = (WeakReference) it.next();
            Object obj = weakReference.get();
            if (obj == null || obj == c1hc) {
                copyOnWriteArrayList.remove(weakReference);
            }
        }
    }

    public final void A0E(boolean z) {
        if (this.A0H) {
            return;
        }
        this.A0H = true;
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference weakReference = (WeakReference) it.next();
            C1HC c1hc = (C1HC) weakReference.get();
            if (c1hc == null) {
                copyOnWriteArrayList.remove(weakReference);
            } else {
                c1hc.A4F(this, z);
            }
        }
        this.A0H = false;
    }

    public final void A0F(boolean z) {
        if (this.A0J) {
            this.A0I = true;
            if (z) {
                this.A0L = true;
                return;
            }
            return;
        }
        if (z) {
            this.A0B = true;
            this.A0A = true;
        }
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        if (copyOnWriteArrayList.isEmpty()) {
            return;
        }
        A08();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference weakReference = (WeakReference) it.next();
            C1HC c1hc = (C1HC) weakReference.get();
            if (c1hc == null) {
                copyOnWriteArrayList.remove(weakReference);
            } else {
                c1hc.A6e(z);
            }
        }
        A07();
    }

    public final boolean A0G() {
        return this instanceof C1HA ? ((C1HA) this).A00.A0G() : this.A0G;
    }

    public final boolean A0H() {
        return this instanceof C1HA ? ((C1HA) this).A00.A0H() : this.A0K;
    }

    public final boolean A0I() {
        return this instanceof C1HA ? ((C1HA) this).A00.A0I() : this.A0D;
    }

    public boolean A0J(MenuItem menuItem, C1H8 c1h8) {
        C1HE c1he = this.A03;
        return c1he != null && c1he.A4Z(menuItem, c1h8);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0025, code lost:
    
        if (((X.C14631Gj) r4).A00.hasSubMenu() == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0033, code lost:
    
        if (r7 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        A0E(true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0038, code lost:
    
        return r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0043, code lost:
    
        if ((r11 & 1) == 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00a5, code lost:
    
        if (r7 == false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0K(android.view.MenuItem r9, X.C1HC r10, int r11) {
        /*
            r8 = this;
            X.1H7 r9 = (X.C1H7) r9
            r3 = 0
            if (r9 == 0) goto Ld6
            boolean r0 = r9.isEnabled()
            if (r0 == 0) goto Ld6
            android.view.MenuItem$OnMenuItemClickListener r0 = r9.A09
            r7 = 1
            if (r0 == 0) goto La8
            boolean r0 = r0.onMenuItemClick(r9)
            if (r0 == 0) goto La8
        L16:
            X.06w r4 = r9.A0D
            r6 = 1
            if (r4 == 0) goto L27
            r0 = r4
            X.1Gj r0 = (X.C14631Gj) r0
            android.view.ActionProvider r0 = r0.A00
            boolean r0 = r0.hasSubMenu()
            r2 = 1
            if (r0 != 0) goto L28
        L27:
            r2 = 0
        L28:
            boolean r0 = r9.A01()
            if (r0 == 0) goto L39
            boolean r0 = r9.expandActionView()
            r7 = r7 | r0
            if (r7 == 0) goto L38
        L35:
            r8.A0E(r6)
        L38:
            return r7
        L39:
            boolean r0 = r9.hasSubMenu()
            if (r0 != 0) goto L46
            if (r2 != 0) goto L46
            r0 = r11 & 1
            if (r0 != 0) goto L38
            goto L35
        L46:
            r0 = r11 & 4
            if (r0 != 0) goto L4d
            r8.A0E(r3)
        L4d:
            boolean r0 = r9.hasSubMenu()
            if (r0 != 0) goto L63
            android.content.Context r0 = r8.A0M
            X.1HA r1 = new X.1HA
            r1.<init>(r0, r8, r9)
            r9.A0C = r1
            java.lang.CharSequence r0 = r9.getTitle()
            r1.setHeaderTitle(r0)
        L63:
            android.view.SubMenu r5 = r9.getSubMenu()
            X.1HA r5 = (X.C1HA) r5
            if (r2 == 0) goto L72
            X.1Gj r4 = (X.C14631Gj) r4
            android.view.ActionProvider r0 = r4.A00
            r0.onPrepareSubMenu(r5)
        L72:
            java.util.concurrent.CopyOnWriteArrayList r4 = r8.A09
            boolean r1 = r4.isEmpty()
            r0 = 0
            if (r1 != 0) goto La4
            if (r10 == 0) goto L81
            boolean r0 = r10.A4t(r5)
        L81:
            java.util.Iterator r3 = r4.iterator()
        L85:
            boolean r1 = r3.hasNext()
            if (r1 == 0) goto La4
            java.lang.Object r2 = r3.next()
            java.lang.ref.WeakReference r2 = (java.lang.ref.WeakReference) r2
            java.lang.Object r1 = r2.get()
            X.1HC r1 = (X.C1HC) r1
            if (r1 != 0) goto L9d
            r4.remove(r2)
            goto L85
        L9d:
            if (r0 != 0) goto L85
            boolean r0 = r1.A4t(r5)
            goto L85
        La4:
            r7 = r7 | r0
            if (r7 != 0) goto L38
            goto L35
        La8:
            X.1H8 r2 = r9.A0B
            boolean r0 = r2.A0J(r9, r2)
            if (r0 != 0) goto L16
            android.content.Intent r1 = r9.A06
            if (r1 == 0) goto Lc3
            android.content.Context r0 = r2.A0M     // Catch: android.content.ActivityNotFoundException -> Lbb
            r0.startActivity(r1)     // Catch: android.content.ActivityNotFoundException -> Lbb
            goto L16
        Lbb:
            r2 = move-exception
            java.lang.String r1 = "MenuItemImpl"
            java.lang.String r0 = "Can't find activity to handle intent; ignoring"
            android.util.Log.e(r1, r0, r2)
        Lc3:
            X.06w r0 = r9.A0D
            if (r0 == 0) goto Ld3
            X.1Gj r0 = (X.C14631Gj) r0
            android.view.ActionProvider r0 = r0.A00
            boolean r0 = r0.onPerformDefaultAction()
            if (r0 == 0) goto Ld3
            goto L16
        Ld3:
            r7 = 0
            goto L16
        Ld6:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1H8.A0K(android.view.MenuItem, X.1HC, int):boolean");
    }

    public final boolean A0L(C1H7 c1h7) {
        if (this instanceof C1HA) {
            return ((C1HA) this).A00.A0L(c1h7);
        }
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty() || this.A04 != c1h7) {
            return false;
        }
        A08();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference weakReference = (WeakReference) it.next();
            C1HC c1hc = (C1HC) weakReference.get();
            if (c1hc == null) {
                copyOnWriteArrayList.remove(weakReference);
            } else {
                z = c1hc.A1Y(this, c1h7);
                if (z) {
                    break;
                }
            }
        }
        A07();
        if (!z) {
            return z;
        }
        this.A04 = null;
        return z;
    }

    public final boolean A0M(C1H7 c1h7) {
        if (this instanceof C1HA) {
            return ((C1HA) this).A00.A0M(c1h7);
        }
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty()) {
            return false;
        }
        A08();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference weakReference = (WeakReference) it.next();
            C1HC c1hc = (C1HC) weakReference.get();
            if (c1hc == null) {
                copyOnWriteArrayList.remove(weakReference);
            } else {
                z = c1hc.A1z(this, c1h7);
                if (z) {
                    break;
                }
            }
        }
        A07();
        if (!z) {
            return z;
        }
        this.A04 = c1h7;
        return z;
    }

    @Override // android.view.Menu
    public final MenuItem add(int i, int i2, int i3, int i4) {
        return A00(i, i2, i3, this.A0N.getString(i4));
    }

    @Override // android.view.Menu
    public final int addIntentOptions(int i, int i2, int i3, ComponentName componentName, Intent[] intentArr, Intent intent, int i4, MenuItem[] menuItemArr) {
        PackageManager packageManager = this.A0M.getPackageManager();
        List<ResolveInfo> queryIntentActivityOptions = packageManager.queryIntentActivityOptions(componentName, intentArr, intent, 0);
        int size = queryIntentActivityOptions != null ? queryIntentActivityOptions.size() : 0;
        if ((i4 & 1) == 0) {
            removeGroup(i);
        }
        for (int i5 = 0; i5 < size; i5++) {
            ResolveInfo resolveInfo = queryIntentActivityOptions.get(i5);
            Intent intent2 = new Intent(resolveInfo.specificIndex < 0 ? intent : intentArr[resolveInfo.specificIndex]);
            ActivityInfo activityInfo = resolveInfo.activityInfo;
            C0S9.A0q(intent2, activityInfo.applicationInfo.packageName, activityInfo.name);
            MenuItem intent3 = add(i, i2, i3, resolveInfo.loadLabel(packageManager)).setIcon(resolveInfo.loadIcon(packageManager)).setIntent(intent2);
            if (menuItemArr != null && resolveInfo.specificIndex >= 0) {
                menuItemArr[resolveInfo.specificIndex] = intent3;
            }
        }
        return size;
    }

    @Override // android.view.Menu
    public final void clear() {
        C1H7 c1h7 = this.A04;
        if (c1h7 != null) {
            A0L(c1h7);
        }
        this.A07.clear();
        A0F(true);
    }

    @Override // android.view.Menu
    public final MenuItem getItem(int i) {
        return (MenuItem) this.A07.get(i);
    }

    @Override // android.view.Menu
    public final boolean hasVisibleItems() {
        if (!this.A0C) {
            int size = size();
            for (int i = 0; i < size; i++) {
                if (!C0SA.A09(this.A07, i).isVisible()) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // android.view.Menu
    public final void setGroupCheckable(int i, boolean z, boolean z2) {
        ArrayList arrayList = this.A07;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C1H7 A09 = C0SA.A09(arrayList, i2);
            if (A09.getGroupId() == i) {
                A09.A02 = (z2 ? 4 : 0) | (A09.A02 & (-5));
                A09.setCheckable(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupDividerEnabled(boolean z) {
        if (this instanceof C1HA) {
            ((C1HA) this).A00.setGroupDividerEnabled(z);
        } else {
            this.A0G = z;
        }
    }

    @Override // android.view.Menu
    public final void setGroupEnabled(int i, boolean z) {
        ArrayList arrayList = this.A07;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C1H7 A09 = C0SA.A09(arrayList, i2);
            if (A09.getGroupId() == i) {
                A09.setEnabled(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupVisible(int i, boolean z) {
        ArrayList arrayList = this.A07;
        int size = arrayList.size();
        boolean z2 = false;
        for (int i2 = 0; i2 < size; i2++) {
            C1H7 A09 = C0SA.A09(arrayList, i2);
            if (A09.getGroupId() == i) {
                int i3 = A09.A02;
                int i4 = (z ? 0 : 8) | (i3 & (-9));
                A09.A02 = i4;
                if (i3 != i4) {
                    z2 = true;
                }
            }
        }
        if (z2) {
            A0F(true);
        }
    }

    @Override // android.view.Menu
    public final void setQwertyMode(boolean z) {
        if (this instanceof C1HA) {
            ((C1HA) this).A00.setQwertyMode(z);
        } else {
            this.A0K = z;
            A0F(false);
        }
    }

    @Override // android.view.Menu
    public final int size() {
        return this.A07.size();
    }

    public C1H8(Context context) {
        this.A0M = context;
        Resources resources = context.getResources();
        this.A0N = resources;
        this.A07 = AnonymousClass000.A0R();
        this.A0F = AnonymousClass000.A0R();
        this.A0B = true;
        this.A06 = AnonymousClass000.A0R();
        this.A08 = AnonymousClass000.A0R();
        this.A0A = true;
        this.A0D = resources.getConfiguration().keyboard != 1 && ViewConfiguration.get(this.A0M).shouldShowMenuShortcutsWhenKeyboardPresent();
    }

    public final void A06() {
        ArrayList A05 = A05();
        if (this.A0A) {
            CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
            Iterator it = copyOnWriteArrayList.iterator();
            boolean z = false;
            while (it.hasNext()) {
                WeakReference weakReference = (WeakReference) it.next();
                C1HC c1hc = (C1HC) weakReference.get();
                if (c1hc == null) {
                    copyOnWriteArrayList.remove(weakReference);
                } else {
                    z |= c1hc.A23();
                }
            }
            if (z) {
                ArrayList arrayList = this.A06;
                arrayList.clear();
                ArrayList arrayList2 = this.A08;
                arrayList2.clear();
                int size = A05.size();
                for (int i = 0; i < size; i++) {
                    C1H7 A09 = C0SA.A09(A05, i);
                    ArrayList arrayList3 = arrayList2;
                    if ((A09.A02 & 32) == 32) {
                        arrayList3 = arrayList;
                    }
                    arrayList3.add(A09);
                }
            } else {
                this.A06.clear();
                ArrayList arrayList4 = this.A08;
                arrayList4.clear();
                arrayList4.addAll(A05());
            }
            this.A0A = false;
        }
    }

    public final void A0A(Bundle bundle) {
        MenuItem findItem;
        SparseArray<Parcelable> sparseParcelableArray = bundle.getSparseParcelableArray(A04());
        int size = size();
        for (int i = 0; i < size; i++) {
            MenuItem item = getItem(i);
            View actionView = item.getActionView();
            if (actionView != null && actionView.getId() != -1) {
                actionView.restoreHierarchyState(sparseParcelableArray);
            }
            if (item.hasSubMenu()) {
                ((C1H8) item.getSubMenu()).A0A(bundle);
            }
        }
        int i2 = bundle.getInt("android:menu:expandedactionview");
        if (i2 <= 0 || (findItem = findItem(i2)) == null) {
            return;
        }
        findItem.expandActionView();
    }

    public final void A0B(Bundle bundle) {
        int size = size();
        SparseArray<? extends Parcelable> sparseArray = null;
        for (int i = 0; i < size; i++) {
            MenuItem item = getItem(i);
            View actionView = item.getActionView();
            if (actionView != null && actionView.getId() != -1) {
                if (sparseArray == null) {
                    sparseArray = new SparseArray<>();
                }
                actionView.saveHierarchyState(sparseArray);
                if (item.isActionViewExpanded()) {
                    bundle.putInt("android:menu:expandedactionview", item.getItemId());
                }
            }
            if (item.hasSubMenu()) {
                ((C1H8) item.getSubMenu()).A0B(bundle);
            }
        }
        if (sparseArray != null) {
            bundle.putSparseParcelableArray(A04(), sparseArray);
        }
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, CharSequence charSequence) {
        C1H7 c1h7 = (C1H7) A00(i, i2, i3, charSequence);
        C1HA c1ha = new C1HA(this.A0M, this, c1h7);
        c1h7.A0C = c1ha;
        c1ha.setHeaderTitle(c1h7.getTitle());
        return c1ha;
    }

    @Override // android.view.Menu
    public final MenuItem findItem(int i) {
        MenuItem findItem;
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            C1H7 A09 = C0SA.A09(this.A07, i2);
            if (A09.getItemId() == i) {
                return A09;
            }
            if (A09.hasSubMenu() && (findItem = A09.getSubMenu().findItem(i)) != null) {
                return findItem;
            }
        }
        return null;
    }

    @Override // android.view.Menu
    public final boolean isShortcutKey(int i, KeyEvent keyEvent) {
        return AnonymousClass000.A0l(A01(keyEvent, i));
    }

    @Override // android.view.Menu
    public final boolean performIdentifierAction(int i, int i2) {
        return A0K(findItem(i), null, i2);
    }

    @Override // android.view.Menu
    public final boolean performShortcut(int i, KeyEvent keyEvent, int i2) {
        C1H7 A01 = A01(keyEvent, i);
        boolean A0K = A01 != null ? A0K(A01, null, i2) : false;
        if ((i2 & 2) != 0) {
            A0E(true);
        }
        return A0K;
    }

    @Override // android.view.Menu
    public final void removeItem(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            ArrayList arrayList = this.A07;
            if (C0SA.A09(arrayList, i2).getItemId() == i) {
                if (i2 < 0 || i2 >= arrayList.size()) {
                    return;
                }
                arrayList.remove(i2);
                A0F(true);
                return;
            }
        }
    }

    @Override // android.view.Menu
    public final MenuItem add(int i) {
        return A00(0, 0, 0, this.A0N.getString(i));
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i) {
        return addSubMenu(0, 0, 0, this.A0N.getString(i));
    }

    @Override // android.view.Menu
    public final MenuItem add(CharSequence charSequence) {
        return A00(0, 0, 0, charSequence);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(CharSequence charSequence) {
        return addSubMenu(0, 0, 0, charSequence);
    }

    @Override // android.view.Menu
    public final MenuItem add(int i, int i2, int i3, CharSequence charSequence) {
        return A00(i, i2, i3, charSequence);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, int i4) {
        return addSubMenu(i, i2, i3, this.A0N.getString(i4));
    }
}
