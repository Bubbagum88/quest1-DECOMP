package kotlin;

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
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;
import okhttp3.internal.http2.Settings;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4UZ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4UZ implements InterfaceMenuC005906z {
    public static final int[] A0O = {1, 4, 5, 3, 2, 0};
    public Drawable A01;
    public View A02;
    public C4Uj A03;
    public C4UY A04;
    public CharSequence A05;
    public ArrayList<C4UY> A06;
    public ArrayList<C4UY> A07;
    public ArrayList<C4UY> A08;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public ArrayList<C4UY> A0F;
    public boolean A0K;
    public final Context A0M;
    public final Resources A0N;
    public int A00 = 0;
    public boolean A0J = false;
    public boolean A0I = false;
    public boolean A0L = false;
    public boolean A0H = false;
    public ArrayList<C4UY> A0E = AnonymousClass001.A0m();
    public CopyOnWriteArrayList<WeakReference<C4Ug>> A09 = new CopyOnWriteArrayList<>();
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
        if (this instanceof C4Ub) {
            C4UY c4uy = ((C4Ub) this).A01;
            str = (c4uy == null || (itemId = c4uy.getItemId()) == 0) ? null : C03K.A08("android:menu:actionviewstates", ":", itemId);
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
                ((C4UZ) item.getSubMenu()).A09(bundle);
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
            ArrayList<C4UY> arrayList = this.A07;
            if (C1Ge.A0J(arrayList, i2).getGroupId() == i) {
                if (i2 >= 0) {
                    int size2 = arrayList.size() - i2;
                    int i3 = 0;
                    while (true) {
                        int i4 = i3 + 1;
                        if (i3 >= size2 || C1Ge.A0J(arrayList, i2).getGroupId() != i) {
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
                C4UY c4uy = new C4UY(this, charSequence, i, i2, i3, i6, this.A00);
                ArrayList<C4UY> arrayList = this.A07;
                int size = arrayList.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        i4 = 0;
                        break;
                    }
                    if (C1Ge.A0J(arrayList, size).A0Q <= i6) {
                        i4 = size + 1;
                        break;
                    }
                }
                arrayList.add(i4, c4uy);
                A0E(true);
                return c4uy;
            }
        }
        throw AnonymousClass001.A0M("order does not contain a valid category.");
    }

    private final C4UY A01(KeyEvent keyEvent, int i) {
        ArrayList<C4UY> arrayList = this.A0E;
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
            return C1Ge.A0J(arrayList, 0);
        }
        boolean A0G = A0G();
        for (int i2 = 0; i2 < size; i2++) {
            C4UY A0J = C1Ge.A0J(arrayList, i2);
            char alphabeticShortcut = A0G ? A0J.getAlphabeticShortcut() : A0J.getNumericShortcut();
            char[] cArr = keyData.meta;
            if ((alphabeticShortcut == cArr[0] && (metaState & 2) == 0) || ((alphabeticShortcut == cArr[2] && (metaState & 2) != 0) || (A0G && alphabeticShortcut == '\b' && i == 67))) {
                return A0J;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/4UY;>;ILandroid/view/KeyEvent;)V */
    private final void A02(KeyEvent keyEvent, List list, int i) {
        char numericShortcut;
        int numericModifiers;
        boolean A0G = A0G();
        int modifiers = keyEvent.getModifiers();
        KeyCharacterMap.KeyData keyData = new KeyCharacterMap.KeyData();
        if (keyEvent.getKeyData(keyData) || i == 67) {
            ArrayList<C4UY> arrayList = this.A07;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C4UY A0J = C1Ge.A0J(arrayList, i2);
                if (A0J.hasSubMenu()) {
                    ((C4UZ) A0J.getSubMenu()).A02(keyEvent, list, i);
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

    public final C4UZ A03() {
        return this instanceof C4Ub ? ((C4Ub) this).A00.A03() : this;
    }

    @NonNull
    public final ArrayList<C4UY> A04() {
        if (this.A0B) {
            ArrayList<C4UY> arrayList = this.A0F;
            arrayList.clear();
            ArrayList<C4UY> arrayList2 = this.A07;
            int size = arrayList2.size();
            for (int i = 0; i < size; i++) {
                C4UY A0J = C1Ge.A0J(arrayList2, i);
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

    public final void A08(Context context, C4Ug c4Ug) {
        this.A09.add(new WeakReference<>(c4Ug));
        c4Ug.A4z(context, this);
        this.A0A = true;
    }

    public final void A0B(C4Uj c4Uj) {
        if (this instanceof C4Ub) {
            ((C4Ub) this).A00.A0B(c4Uj);
        } else {
            this.A03 = c4Uj;
        }
    }

    public final void A0C(C4Ug c4Ug) {
        CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
        Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C4Ug> next = it.next();
            C4Ug c4Ug2 = next.get();
            if (c4Ug2 == null || c4Ug2 == c4Ug) {
                copyOnWriteArrayList.remove(next);
            }
        }
    }

    public final void A0D(boolean z) {
        if (this.A0H) {
            return;
        }
        this.A0H = true;
        CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
        Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C4Ug> next = it.next();
            C4Ug c4Ug = next.get();
            if (c4Ug == null) {
                copyOnWriteArrayList.remove(next);
            } else {
                c4Ug.A5w(this, z);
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
        CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
        if (copyOnWriteArrayList.isEmpty()) {
            return;
        }
        A07();
        Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C4Ug> next = it.next();
            C4Ug c4Ug = next.get();
            if (c4Ug == null) {
                copyOnWriteArrayList.remove(next);
            } else {
                c4Ug.A9n(z);
            }
        }
        A06();
    }

    public final boolean A0F() {
        return this instanceof C4Ub ? ((C4Ub) this).A00.A0F() : this.A0G;
    }

    public final boolean A0G() {
        return this instanceof C4Ub ? ((C4Ub) this).A00.A0G() : this.A0K;
    }

    public final boolean A0H() {
        return this instanceof C4Ub ? ((C4Ub) this).A00.A0H() : this.A0D;
    }

    public boolean A0I(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        C4Uj c4Uj = this.A03;
        return c4Uj != null && c4Uj.A6M(menuItem, c4uz);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0025, code lost:
    
        if (((kotlin.C49Q) r4).A00.hasSubMenu() == false) goto L14;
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
    public final boolean A0J(android.view.MenuItem r9, kotlin.C4Ug r10, int r11) {
        /*
            r8 = this;
            X.4UY r9 = (kotlin.C4UY) r9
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
            X.09X r4 = r9.A0D
            r6 = 1
            if (r4 == 0) goto L27
            r0 = r4
            X.49Q r0 = (kotlin.C49Q) r0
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
            X.4Ub r1 = new X.4Ub
            r1.<init>(r0, r8, r9)
            r9.A0C = r1
            java.lang.CharSequence r0 = r9.getTitle()
            r1.setHeaderTitle(r0)
        L63:
            android.view.SubMenu r5 = r9.getSubMenu()
            X.4Ub r5 = (kotlin.C4Ub) r5
            if (r2 == 0) goto L72
            X.49Q r4 = (kotlin.C49Q) r4
            android.view.ActionProvider r0 = r4.A00
            r0.onPrepareSubMenu(r5)
        L72:
            java.util.concurrent.CopyOnWriteArrayList<java.lang.ref.WeakReference<X.4Ug>> r4 = r8.A09
            boolean r1 = r4.isEmpty()
            r0 = 0
            if (r1 != 0) goto La4
            if (r10 == 0) goto L81
            boolean r0 = r10.A7A(r5)
        L81:
            java.util.Iterator r3 = r4.iterator()
        L85:
            boolean r1 = r3.hasNext()
            if (r1 == 0) goto La4
            java.lang.Object r2 = r3.next()
            java.lang.ref.WeakReference r2 = (java.lang.ref.WeakReference) r2
            java.lang.Object r1 = r2.get()
            X.4Ug r1 = (kotlin.C4Ug) r1
            if (r1 != 0) goto L9d
            r4.remove(r2)
            goto L85
        L9d:
            if (r0 != 0) goto L85
            boolean r0 = r1.A7A(r5)
            goto L85
        La4:
            r7 = r7 | r0
            if (r7 != 0) goto L38
            goto L35
        La8:
            X.4UZ r2 = r9.A0B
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
            X.09X r0 = r9.A0D
            if (r0 == 0) goto Ld3
            X.49Q r0 = (kotlin.C49Q) r0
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4UZ.A0J(android.view.MenuItem, X.4Ug, int):boolean");
    }

    public final boolean A0K(C4UY c4uy) {
        if (this instanceof C4Ub) {
            return ((C4Ub) this).A00.A0K(c4uy);
        }
        CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty() || this.A04 != c4uy) {
            return false;
        }
        A07();
        Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C4Ug> next = it.next();
            C4Ug c4Ug = next.get();
            if (c4Ug == null) {
                copyOnWriteArrayList.remove(next);
            } else {
                z = c4Ug.A1w(this, c4uy);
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

    public final boolean A0L(C4UY c4uy) {
        if (this instanceof C4Ub) {
            return ((C4Ub) this).A00.A0L(c4uy);
        }
        CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
        boolean z = false;
        if (copyOnWriteArrayList.isEmpty()) {
            return false;
        }
        A07();
        Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            WeakReference<C4Ug> next = it.next();
            C4Ug c4Ug = next.get();
            if (c4Ug == null) {
                copyOnWriteArrayList.remove(next);
            } else {
                z = c4Ug.A2X(this, c4uy);
                if (z) {
                    break;
                }
            }
        }
        A06();
        if (!z) {
            return z;
        }
        this.A04 = c4uy;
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
            C1Gc.A1A(intent2, activityInfo.applicationInfo.packageName, activityInfo.name);
            MenuItem intent3 = add(i, i2, i3, resolveInfo.loadLabel(packageManager)).setIcon(resolveInfo.loadIcon(packageManager)).setIntent(intent2);
            if (menuItemArr != null && resolveInfo.specificIndex >= 0) {
                menuItemArr[resolveInfo.specificIndex] = intent3;
            }
        }
        return size;
    }

    @Override // android.view.Menu
    public final void clear() {
        C4UY c4uy = this.A04;
        if (c4uy != null) {
            A0K(c4uy);
        }
        this.A07.clear();
        A0E(true);
    }

    @Override // android.view.Menu
    public final MenuItem getItem(int i) {
        return this.A07.get(i);
    }

    @Override // android.view.Menu
    public final boolean hasVisibleItems() {
        if (!this.A0C) {
            int size = size();
            for (int i = 0; i < size; i++) {
                if (!C1Ge.A0J(this.A07, i).isVisible()) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // android.view.Menu
    public final void setGroupCheckable(int i, boolean z, boolean z2) {
        ArrayList<C4UY> arrayList = this.A07;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C4UY A0J = C1Ge.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                A0J.A02 = (z2 ? 4 : 0) | (A0J.A02 & (-5));
                A0J.setCheckable(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupDividerEnabled(boolean z) {
        if (this instanceof C4Ub) {
            ((C4Ub) this).A00.setGroupDividerEnabled(z);
        } else {
            this.A0G = z;
        }
    }

    @Override // android.view.Menu
    public final void setGroupEnabled(int i, boolean z) {
        ArrayList<C4UY> arrayList = this.A07;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C4UY A0J = C1Ge.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                A0J.setEnabled(z);
            }
        }
    }

    @Override // android.view.Menu
    public final void setGroupVisible(int i, boolean z) {
        ArrayList<C4UY> arrayList = this.A07;
        int size = arrayList.size();
        boolean z2 = false;
        for (int i2 = 0; i2 < size; i2++) {
            C4UY A0J = C1Ge.A0J(arrayList, i2);
            if (A0J.getGroupId() == i) {
                int i3 = A0J.A02;
                int A00 = C1Gc.A00(z ? 1 : 0) | (i3 & (-9));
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
        if (this instanceof C4Ub) {
            ((C4Ub) this).A00.setQwertyMode(z);
        } else {
            this.A0K = z;
            A0E(false);
        }
    }

    @Override // android.view.Menu
    public final int size() {
        return this.A07.size();
    }

    public C4UZ(Context context) {
        this.A0M = context;
        Resources resources = context.getResources();
        this.A0N = resources;
        this.A07 = AnonymousClass001.A0m();
        this.A0F = AnonymousClass001.A0m();
        this.A0B = true;
        this.A06 = AnonymousClass001.A0m();
        this.A08 = AnonymousClass001.A0m();
        this.A0A = true;
        this.A0D = resources.getConfiguration().keyboard != 1 && ViewConfiguration.get(this.A0M).shouldShowMenuShortcutsWhenKeyboardPresent();
    }

    public final void A05() {
        ArrayList<C4UY> A04 = A04();
        if (this.A0A) {
            CopyOnWriteArrayList<WeakReference<C4Ug>> copyOnWriteArrayList = this.A09;
            Iterator<WeakReference<C4Ug>> it = copyOnWriteArrayList.iterator();
            boolean z = false;
            while (it.hasNext()) {
                WeakReference<C4Ug> next = it.next();
                C4Ug c4Ug = next.get();
                if (c4Ug == null) {
                    copyOnWriteArrayList.remove(next);
                } else {
                    z |= c4Ug.A2g();
                }
            }
            if (z) {
                ArrayList<C4UY> arrayList = this.A06;
                arrayList.clear();
                ArrayList<C4UY> arrayList2 = this.A08;
                arrayList2.clear();
                int size = A04.size();
                for (int i = 0; i < size; i++) {
                    C4UY A0J = C1Ge.A0J(A04, i);
                    ArrayList<C4UY> arrayList3 = arrayList2;
                    if ((A0J.A02 & 32) == 32) {
                        arrayList3 = arrayList;
                    }
                    arrayList3.add(A0J);
                }
            } else {
                this.A06.clear();
                ArrayList<C4UY> arrayList4 = this.A08;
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
                ((C4UZ) item.getSubMenu()).A0A(bundle);
            }
        }
        if (sparseArray != null) {
            if (this instanceof C4Ub) {
                C4UY c4uy = ((C4Ub) this).A01;
                str = (c4uy == null || (itemId = c4uy.getItemId()) == 0) ? null : C03K.A08("android:menu:actionviewstates", ":", itemId);
            } else {
                str = "android:menu:actionviewstates";
            }
            bundle.putSparseParcelableArray(str, sparseArray);
        }
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, CharSequence charSequence) {
        C4UY c4uy = (C4UY) A00(i, i2, i3, charSequence);
        C4Ub c4Ub = new C4Ub(this.A0M, this, c4uy);
        c4uy.A0C = c4Ub;
        c4Ub.setHeaderTitle(c4uy.getTitle());
        return c4Ub;
    }

    @Override // android.view.Menu
    public final MenuItem findItem(int i) {
        MenuItem findItem;
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            C4UY A0J = C1Ge.A0J(this.A07, i2);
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
        return AnonymousClass001.A1W(A01(keyEvent, i));
    }

    @Override // android.view.Menu
    public final boolean performIdentifierAction(int i, int i2) {
        return A0J(findItem(i), null, i2);
    }

    @Override // android.view.Menu
    public final boolean performShortcut(int i, KeyEvent keyEvent, int i2) {
        C4UY A01 = A01(keyEvent, i);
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
            ArrayList<C4UY> arrayList = this.A07;
            if (C1Ge.A0J(arrayList, i2).getItemId() == i) {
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
    public final MenuItem add(int i, int i2, int i3, CharSequence charSequence) {
        return A00(i, i2, i3, charSequence);
    }

    @Override // android.view.Menu
    public final SubMenu addSubMenu(int i, int i2, int i3, int i4) {
        return addSubMenu(i, i2, i3, this.A0N.getString(i4));
    }
}
