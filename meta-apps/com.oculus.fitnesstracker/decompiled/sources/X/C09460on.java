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
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;
import okhttp3.internal.http2.Settings;

/* renamed from: X.0on, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09460on implements C05D {
    public static final int[] A0O = {1, 4, 5, 3, 2, 0};
    public Drawable A01;
    public View A02;
    public InterfaceC10360qS A03;
    public C09380of A04;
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
    public ArrayList A0E = AnonymousClass000.A0i();
    public CopyOnWriteArrayList A09 = new CopyOnWriteArrayList();
    public boolean A0G = false;

    public final void A06() {
        this.A0J = false;
        if (this.A0I) {
            this.A0I = false;
            A0E(this.A0L);
        }
    }

    public final void A09(Bundle bundle) {
        String str;
        MenuItem findItem;
        int itemId;
        if (this instanceof SubMenuC09470oo) {
            C09380of c09380of = ((SubMenuC09470oo) this).A01;
            str = (c09380of == null || (itemId = c09380of.getItemId()) == 0) ? null : C000200j.A08(itemId, "android:menu:actionviewstates", ":");
        } else {
            str = "android:menu:actionviewstates";
        }
        SparseArray<Parcelable> sparseParcelableArray = bundle.getSparseParcelableArray(str);
        int size = size();
        for (int i = 0; i < size; i++) {
            MenuItem item = getItem(i);
            View actionView = item.getActionView();
            if (actionView != null && actionView.getId() != -1) {
                actionView.restoreHierarchyState(sparseParcelableArray);
            }
            if (item.hasSubMenu()) {
                ((C09460on) item.getSubMenu()).A09(bundle);
            }
        }
        int i2 = bundle.getInt("android:menu:expandedactionview");
        if (i2 <= 0 || (findItem = findItem(i2)) == null) {
            return;
        }
        findItem.expandActionView();
    }

    public final void clearHeader() {
        this.A01 = null;
        this.A05 = null;
        this.A02 = null;
        A0E(false);
    }

    @Override // android.view.Menu
    public final void close() {
        A0D(true);
    }

    @Override // android.view.Menu
    public final void removeGroup(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            ArrayList arrayList = this.A07;
            if (C06920gn.A0J(arrayList, i2).getGroupId() == i) {
                if (i2 >= 0) {
                    int size2 = arrayList.size() - i2;
                    int i3 = 0;
                    while (true) {
                        int i4 = i3 + 1;
                        if (i3 >= size2 || C06920gn.A0J(arrayList, i2).getGroupId() != i) {
                            break;
                        }
                        if (i2 < arrayList.size()) {
                            arrayList.remove(i2);
                        }
                        i3 = i4;
                    }
                    A0E(true);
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
                int i6 = (i3 & Settings.DEFAULT_INITIAL_WINDOW_SIZE) | (iArr[i5] << 16);
                C09380of c09380of = new C09380of(this, charSequence, i, i2, i3, i6, this.A00);
                ArrayList arrayList = this.A07;
                int size = arrayList.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        i4 = 0;
                        break;
                    }
                    if (C06920gn.A0J(arrayList, size).A0Q <= i6) {
                        i4 = size + 1;
                        break;
                    }
                }
                arrayList.add(i4, c09380of);
                A0E(true);
                return c09380of;
            }
        }
        throw AnonymousClass000.A0E("order does not contain a valid category.");
    }

    private final C09380of A01(KeyEvent keyEvent, int i) {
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
            return C06920gn.A0J(arrayList, 0);
        }
        boolean A0G = A0G();
        for (int i2 = 0; i2 < size; i2++) {
            C09380of A0J = C06920gn.A0J(arrayList, i2);
            char alphabeticShortcut = A0G ? A0J.getAlphabeticShortcut() : A0J.getNumericShortcut();
            char[] cArr = keyData.meta;
            if ((alphabeticShortcut == cArr[0] && (metaState & 2) == 0) || ((alphabeticShortcut == cArr[2] && (metaState & 2) != 0) || (A0G && alphabeticShortcut == '\b' && i == 67))) {
                return A0J;
            }
        }
        return null;
    }

    private final void A02(KeyEvent keyEvent, List list, int i) {
        char numericShortcut;
        int numericModifiers;
        boolean A0G = A0G();
        int modifiers = keyEvent.getModifiers();
        KeyCharacterMap.KeyData keyData = new KeyCharacterMap.KeyData();
        if (keyEvent.getKeyData(keyData) || i == 67) {
            ArrayList arrayList = this.A07;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C09380of A0J = C06920gn.A0J(arrayList, i2);
                if (A0J.hasSubMenu()) {
                    ((C09460on) A0J.getSubMenu()).A02(keyEvent, list, i);
                }
                if (A0G) {
                    numericShortcut = A0J.getAlphabeticShortcut();
                    numericModifiers = A0J.getAlphabeticModifiers();
                } else {
                    numericShortcut = A0J.getNumericShortcut();
                    numericModifiers = A0J.getNumericModifiers();
                }
                if ((modifiers & 69647) == (numericModifiers & 69647) && numericShortcut != 0) {
                    char[] cArr = keyData.meta;
                    if ((numericShortcut == cArr[0] || numericShortcut == cArr[2] || (A0G && numericShortcut == '\b' && i == 67)) && A0J.isEnabled()) {
                        list.add(A0J);
                    }
                }
            }
        }
    }

    public final C09460on A03() {
        return this instanceof SubMenuC09470oo ? ((SubMenuC09470oo) this).A00.A03() : this;
    }

    public final ArrayList A04() {
        if (this.A0B) {
            ArrayList arrayList = this.A0F;
            arrayList.clear();
            ArrayList arrayList2 = this.A07;
            int size = arrayList2.size();
            for (int i = 0; i < size; i++) {
                C09380of A0J = C06920gn.A0J(arrayList2, i);
                if (A0J.isVisible()) {
                    arrayList.add(A0J);
                }
            }
            this.A0B = false;
            this.A0A = true;
        }
        return this.A0F;
    }

    public final void A07() {
        if (this.A0J) {
            return;
        }
        this.A0J = true;
        this.A0I = false;
        this.A0L = false;
    }

    public final void A08(Context context, InterfaceC10030pt interfaceC10030pt) {
        this.A09.add(new WeakReference(interfaceC10030pt));
        interfaceC10030pt.A4S(context, this);
        this.A0A = true;
    }

    public final void A0B(InterfaceC10360qS interfaceC10360qS) {
        if (this instanceof SubMenuC09470oo) {
            ((SubMenuC09470oo) this).A00.A0B(interfaceC10360qS);
        } else {
            this.A03 = interfaceC10360qS;
        }
    }

    public final void A0C(InterfaceC10030pt interfaceC10030pt) {
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            Object obj = reference.get();
            if (obj == null || obj == interfaceC10030pt) {
                copyOnWriteArrayList.remove(reference);
            }
        }
    }

    public final void A0D(boolean z) {
        if (this.A0H) {
            return;
        }
        this.A0H = true;
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            InterfaceC10030pt interfaceC10030pt = (InterfaceC10030pt) reference.get();
            if (interfaceC10030pt == null) {
                copyOnWriteArrayList.remove(reference);
            } else {
                interfaceC10030pt.A5L(this, z);
            }
        }
        this.A0H = false;
    }

    public final void A0E(boolean z) {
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
        A07();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            InterfaceC10030pt interfaceC10030pt = (InterfaceC10030pt) reference.get();
            if (interfaceC10030pt == null) {
                copyOnWriteArrayList.remove(reference);
            } else {
                interfaceC10030pt.A8G(z);
            }
        }
        A06();
    }

    public final boolean A0F() {
        return this instanceof SubMenuC09470oo ? ((SubMenuC09470oo) this).A00.A0F() : this.A0G;
    }

    public final boolean A0G() {
        return this instanceof SubMenuC09470oo ? ((SubMenuC09470oo) this).A00.A0G() : this.A0K;
    }

    public final boolean A0H() {
        return this instanceof SubMenuC09470oo ? ((SubMenuC09470oo) this).A00.A0H() : this.A0D;
    }

    public boolean A0I(MenuItem menuItem, C09460on c09460on) {
        InterfaceC10360qS interfaceC10360qS = this.A03;
        return interfaceC10360qS != null && interfaceC10360qS.A5g(menuItem, c09460on);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0025, code lost:
    
        if (((X.C09340ob) r4).A00.hasSubMenu() == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0033, code lost:
    
        if (r7 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        A0D(true);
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
    public final boolean A0J(android.view.MenuItem r9, X.InterfaceC10030pt r10, int r11) {
        /*
            r8 = this;
            X.0of r9 = (X.C09380of) r9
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
            X.07V r4 = r9.A0D
            r6 = 1
            if (r4 == 0) goto L27
            r0 = r4
            X.0ob r0 = (X.C09340ob) r0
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
            r8.A0D(r6)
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
            r8.A0D(r3)
        L4d:
            boolean r0 = r9.hasSubMenu()
            if (r0 != 0) goto L63
            android.content.Context r0 = r8.A0M
            X.0oo r1 = new X.0oo
            r1.<init>(r0, r8, r9)
            r9.A0C = r1
            java.lang.CharSequence r0 = r9.getTitle()
            r1.setHeaderTitle(r0)
        L63:
            android.view.SubMenu r5 = r9.getSubMenu()
            X.0oo r5 = (X.SubMenuC09470oo) r5
            if (r2 == 0) goto L72
            X.0ob r4 = (X.C09340ob) r4
            android.view.ActionProvider r0 = r4.A00
            r0.onPrepareSubMenu(r5)
        L72:
            java.util.concurrent.CopyOnWriteArrayList r4 = r8.A09
            boolean r1 = r4.isEmpty()
            r0 = 0
            if (r1 != 0) goto La4
            if (r10 == 0) goto L81
            boolean r0 = r10.A6L(r5)
        L81:
            java.util.Iterator r3 = r4.iterator()
        L85:
            boolean r1 = r3.hasNext()
            if (r1 == 0) goto La4
            java.lang.Object r2 = r3.next()
            java.lang.ref.Reference r2 = (java.lang.ref.Reference) r2
            java.lang.Object r1 = r2.get()
            X.0pt r1 = (X.InterfaceC10030pt) r1
            if (r1 != 0) goto L9d
            r4.remove(r2)
            goto L85
        L9d:
            if (r0 != 0) goto L85
            boolean r0 = r1.A6L(r5)
            goto L85
        La4:
            r7 = r7 | r0
            if (r7 != 0) goto L38
            goto L35
        La8:
            X.0on r2 = r9.A0B
            boolean r0 = r2.A0I(r9, r2)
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
            X.07V r0 = r9.A0D
            if (r0 == 0) goto Ld3
            X.0ob r0 = (X.C09340ob) r0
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
        throw new UnsupportedOperationException("Method not decompiled: X.C09460on.A0J(android.view.MenuItem, X.0pt, int):boolean");
    }

    public final boolean A0K(C09380of c09380of) {
        if (this instanceof SubMenuC09470oo) {
            return ((SubMenuC09470oo) this).A00.A0K(c09380of);
        }
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty() || this.A04 != c09380of) {
            return false;
        }
        A07();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            InterfaceC10030pt interfaceC10030pt = (InterfaceC10030pt) reference.get();
            if (interfaceC10030pt == null) {
                copyOnWriteArrayList.remove(reference);
            } else {
                z = interfaceC10030pt.A1j(this, c09380of);
                if (z) {
                    break;
                }
            }
        }
        A06();
        if (!z) {
            return z;
        }
        this.A04 = null;
        return z;
    }

    public final boolean A0L(C09380of c09380of) {
        if (this instanceof SubMenuC09470oo) {
            return ((SubMenuC09470oo) this).A00.A0L(c09380of);
        }
        CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty()) {
            return false;
        }
        A07();
        Iterator it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            InterfaceC10030pt interfaceC10030pt = (InterfaceC10030pt) reference.get();
            if (interfaceC10030pt == null) {
                copyOnWriteArrayList.remove(reference);
            } else {
                z = interfaceC10030pt.A2S(this, c09380of);
                if (z) {
                    break;
                }
            }
        }
        A06();
        if (!z) {
            return z;
        }
        this.A04 = c09380of;
        return z;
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
            intent2.setComponent(new ComponentName(activityInfo.applicationInfo.packageName, activityInfo.name));
            MenuItem intent3 = add(i, i2, i3, resolveInfo.loadLabel(packageManager)).setIcon(resolveInfo.loadIcon(packageManager)).setIntent(intent2);
            if (menuItemArr != null && resolveInfo.specificIndex >= 0) {
                menuItemArr[resolveInfo.specificIndex] = intent3;
            }
        }
        return size;
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, int i4) {
        return addSubMenu(i, i2, i3, this.A0N.getString(i4));
    }

    @Override // android.view.Menu
    public final void clear() {
        C09380of c09380of = this.A04;
        if (c09380of != null) {
            A0K(c09380of);
        }
        this.A07.clear();
        A0E(true);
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
                if (!C06920gn.A0J(this.A07, i).isVisible()) {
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
            C09380of A0J = C06920gn.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                A0J.A02 = (z2 ? 4 : 0) | (A0J.A02 & (-5));
                A0J.setCheckable(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupDividerEnabled(boolean z) {
        if (this instanceof SubMenuC09470oo) {
            ((SubMenuC09470oo) this).A00.setGroupDividerEnabled(z);
        } else {
            this.A0G = z;
        }
    }

    @Override // android.view.Menu
    public final void setGroupEnabled(int i, boolean z) {
        ArrayList arrayList = this.A07;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C09380of A0J = C06920gn.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                A0J.setEnabled(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupVisible(int i, boolean z) {
        ArrayList arrayList = this.A07;
        int size = arrayList.size();
        boolean z2 = false;
        for (int i2 = 0; i2 < size; i2++) {
            C09380of A0J = C06920gn.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                int i3 = A0J.A02;
                int A00 = C06910gm.A00(z ? 1 : 0) | (i3 & (-9));
                A0J.A02 = A00;
                if (i3 != A00) {
                    z2 = true;
                }
            }
        }
        if (z2) {
            A0E(true);
        }
    }

    @Override // android.view.Menu
    public final void setQwertyMode(boolean z) {
        if (this instanceof SubMenuC09470oo) {
            ((SubMenuC09470oo) this).A00.setQwertyMode(z);
        } else {
            this.A0K = z;
            A0E(false);
        }
    }

    @Override // android.view.Menu
    public final int size() {
        return this.A07.size();
    }

    public C09460on(Context context) {
        this.A0M = context;
        Resources resources = context.getResources();
        this.A0N = resources;
        this.A07 = AnonymousClass000.A0i();
        this.A0F = AnonymousClass000.A0i();
        this.A0B = true;
        this.A06 = AnonymousClass000.A0i();
        this.A08 = AnonymousClass000.A0i();
        this.A0A = true;
        this.A0D = resources.getConfiguration().keyboard != 1 && ViewConfiguration.get(this.A0M).shouldShowMenuShortcutsWhenKeyboardPresent();
    }

    public final void A05() {
        ArrayList A04 = A04();
        if (this.A0A) {
            CopyOnWriteArrayList copyOnWriteArrayList = this.A09;
            Iterator it = copyOnWriteArrayList.iterator();
            boolean z = false;
            while (it.hasNext()) {
                Reference reference = (Reference) it.next();
                InterfaceC10030pt interfaceC10030pt = (InterfaceC10030pt) reference.get();
                if (interfaceC10030pt == null) {
                    copyOnWriteArrayList.remove(reference);
                } else {
                    z |= interfaceC10030pt.A2V();
                }
            }
            if (z) {
                ArrayList arrayList = this.A06;
                arrayList.clear();
                ArrayList arrayList2 = this.A08;
                arrayList2.clear();
                int size = A04.size();
                for (int i = 0; i < size; i++) {
                    C09380of A0J = C06920gn.A0J(A04, i);
                    ArrayList arrayList3 = arrayList2;
                    if ((A0J.A02 & 32) == 32) {
                        arrayList3 = arrayList;
                    }
                    arrayList3.add(A0J);
                }
            } else {
                this.A06.clear();
                ArrayList arrayList4 = this.A08;
                arrayList4.clear();
                arrayList4.addAll(A04());
            }
            this.A0A = false;
        }
    }

    public final void A0A(Bundle bundle) {
        String str;
        int itemId;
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
                ((C09460on) item.getSubMenu()).A0A(bundle);
            }
        }
        if (sparseArray != null) {
            if (this instanceof SubMenuC09470oo) {
                C09380of c09380of = ((SubMenuC09470oo) this).A01;
                str = (c09380of == null || (itemId = c09380of.getItemId()) == 0) ? null : C000200j.A08(itemId, "android:menu:actionviewstates", ":");
            } else {
                str = "android:menu:actionviewstates";
            }
            bundle.putSparseParcelableArray(str, sparseArray);
        }
    }

    @Override // android.view.Menu
    public final MenuItem add(int i, int i2, int i3, CharSequence charSequence) {
        return A00(i, i2, i3, charSequence);
    }

    @Override // android.view.Menu
    public final MenuItem findItem(int i) {
        MenuItem findItem;
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            C09380of A0J = C06920gn.A0J(this.A07, i2);
            if (A0J.getItemId() == i) {
                return A0J;
            }
            if (A0J.hasSubMenu() && (findItem = A0J.getSubMenu().findItem(i)) != null) {
                return findItem;
            }
        }
        return null;
    }

    @Override // android.view.Menu
    public final boolean isShortcutKey(int i, KeyEvent keyEvent) {
        return AnonymousClass000.A1T(A01(keyEvent, i));
    }

    @Override // android.view.Menu
    public final boolean performIdentifierAction(int i, int i2) {
        return A0J(findItem(i), null, i2);
    }

    @Override // android.view.Menu
    public final boolean performShortcut(int i, KeyEvent keyEvent, int i2) {
        C09380of A01 = A01(keyEvent, i);
        boolean A0J = A01 != null ? A0J(A01, null, i2) : false;
        if ((i2 & 2) != 0) {
            A0D(true);
        }
        return A0J;
    }

    @Override // android.view.Menu
    public final void removeItem(int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            ArrayList arrayList = this.A07;
            if (C06920gn.A0J(arrayList, i2).getItemId() == i) {
                if (i2 < 0 || i2 >= arrayList.size()) {
                    return;
                }
                arrayList.remove(i2);
                A0E(true);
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
    public final MenuItem add(int i, int i2, int i3, int i4) {
        return A00(i, i2, i3, this.A0N.getString(i4));
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, CharSequence charSequence) {
        C09380of c09380of = (C09380of) A00(i, i2, i3, charSequence);
        SubMenuC09470oo subMenuC09470oo = new SubMenuC09470oo(this.A0M, this, c09380of);
        c09380of.A0C = subMenuC09470oo;
        subMenuC09470oo.setHeaderTitle(c09380of.getTitle());
        return subMenuC09470oo;
    }
}
