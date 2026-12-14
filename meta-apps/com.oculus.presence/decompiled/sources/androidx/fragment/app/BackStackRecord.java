package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import androidx.lifecycle.Lifecycle;
import java.io.PrintWriter;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class BackStackRecord extends FragmentTransaction implements FragmentManager.OpGenerator, FragmentManager.BackStackEntry {
    public static final String TAG = "FragmentManager";
    public boolean mCommitted;
    public int mIndex;
    public final FragmentManager mManager;

    @Override // androidx.fragment.app.FragmentTransaction
    public int commit() {
        return commitInternal(false);
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public int commitAllowingStateLoss() {
        return commitInternal(true);
    }

    public void dump(String str, PrintWriter printWriter) {
        dump(str, printWriter, true);
    }

    public Fragment expandOps(ArrayList arrayList, Fragment fragment) {
        int i = 0;
        while (true) {
            ArrayList arrayList2 = this.mOps;
            if (i >= arrayList2.size()) {
                return fragment;
            }
            FragmentTransaction.Op op = (FragmentTransaction.Op) arrayList2.get(i);
            int i2 = op.mCmd;
            if (i2 != 1) {
                if (i2 == 2) {
                    Fragment fragment2 = op.mFragment;
                    int i3 = fragment2.mContainerId;
                    boolean z = false;
                    for (int size = arrayList.size() - 1; size >= 0; size--) {
                        Fragment fragment3 = (Fragment) arrayList.get(size);
                        if (fragment3.mContainerId == i3) {
                            if (fragment3 == fragment2) {
                                z = true;
                            } else {
                                if (fragment3 == fragment) {
                                    this.mOps.add(i, new FragmentTransaction.Op(9, fragment3));
                                    i++;
                                    fragment = null;
                                }
                                FragmentTransaction.Op op2 = new FragmentTransaction.Op(3, fragment3);
                                op2.mEnterAnim = op.mEnterAnim;
                                op2.mPopEnterAnim = op.mPopEnterAnim;
                                op2.mExitAnim = op.mExitAnim;
                                op2.mPopExitAnim = op.mPopExitAnim;
                                this.mOps.add(i, op2);
                                arrayList.remove(fragment3);
                                i++;
                            }
                        }
                    }
                    if (z) {
                        this.mOps.remove(i);
                        i--;
                    } else {
                        op.mCmd = 1;
                        arrayList.add(fragment2);
                    }
                } else if (i2 == 3 || i2 == 6) {
                    arrayList.remove(op.mFragment);
                    Fragment fragment4 = op.mFragment;
                    if (fragment4 == fragment) {
                        this.mOps.add(i, new FragmentTransaction.Op(9, fragment4));
                        i++;
                        fragment = null;
                    }
                } else if (i2 != 7) {
                    if (i2 == 8) {
                        arrayList2.add(i, new FragmentTransaction.Op(9, fragment));
                        i++;
                        fragment = op.mFragment;
                    }
                }
                i++;
            }
            arrayList.add(op.mFragment);
            i++;
        }
    }

    public boolean isPostponed() {
        int i = 0;
        while (true) {
            ArrayList arrayList = this.mOps;
            if (i >= arrayList.size()) {
                return false;
            }
            if (isFragmentPostponed((FragmentTransaction.Op) arrayList.get(i))) {
                return true;
            }
            i++;
        }
    }

    public void setOnStartPostponedListener(Fragment.OnStartEnterTransitionListener onStartEnterTransitionListener) {
        int i = 0;
        while (true) {
            ArrayList arrayList = this.mOps;
            if (i >= arrayList.size()) {
                return;
            }
            FragmentTransaction.Op op = (FragmentTransaction.Op) arrayList.get(i);
            if (isFragmentPostponed(op)) {
                op.mFragment.setOnStartEnterTransitionListener(onStartEnterTransitionListener);
            }
            i++;
        }
    }

    public static boolean isFragmentPostponed(FragmentTransaction.Op op) {
        Fragment fragment = op.mFragment;
        return (fragment == null || !fragment.mAdded || fragment.mView == null || fragment.mDetached || fragment.mHidden || !fragment.isPostponed()) ? false : true;
    }

    public void bumpBackStackNesting(int i) {
        if (this.mAddToBackStack) {
            int size = this.mOps.size();
            for (int i2 = 0; i2 < size; i2++) {
                Fragment fragment = AnonymousClass003.A0G(this, i2).mFragment;
                if (fragment != null) {
                    fragment.mBackStackNesting += i;
                }
            }
        }
    }

    public int commitInternal(boolean z) {
        if (this.mCommitted) {
            throw AnonymousClass000.A0Z("commit already called");
        }
        if (FragmentManager.isLoggingEnabled(2)) {
            PrintWriter printWriter = new PrintWriter(new LogWriter("FragmentManager"));
            dump("  ", printWriter);
            printWriter.close();
        }
        this.mCommitted = true;
        this.mIndex = this.mAddToBackStack ? this.mManager.mBackStackIndex.getAndIncrement() : -1;
        this.mManager.enqueueAction(this, z);
        return this.mIndex;
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction detach(Fragment fragment) {
        FragmentManager fragmentManager = fragment.mFragmentManager;
        if (fragmentManager != null && fragmentManager != this.mManager) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Cannot detach Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        AnonymousClass003.A0f(fragment, this, 6);
        return this;
    }

    public void executeOps() {
        int size = this.mOps.size();
        for (int i = 0; i < size; i++) {
            FragmentTransaction.Op A0G = AnonymousClass003.A0G(this, i);
            Fragment fragment = A0G.mFragment;
            if (fragment != null) {
                fragment.setPopDirection(false);
                fragment.setNextTransition(this.mTransition);
                fragment.setSharedElementNames(this.mSharedElementSourceNames, this.mSharedElementTargetNames);
            }
            int i2 = A0G.mCmd;
            switch (i2) {
                case 1:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, false);
                    this.mManager.addFragment(fragment);
                    break;
                case 2:
                default:
                    throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Unknown cmd: "), i2));
                case 3:
                    AnonymousClass000.A0O(this, fragment, A0G).removeFragment(fragment);
                    break;
                case 4:
                    AnonymousClass000.A0O(this, fragment, A0G).hideFragment(fragment);
                    break;
                case 5:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, false);
                    this.mManager.showFragment(fragment);
                    break;
                case 6:
                    AnonymousClass000.A0O(this, fragment, A0G).detachFragment(fragment);
                    break;
                case 7:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, false);
                    this.mManager.attachFragment(fragment);
                    break;
                case 8:
                    this.mManager.setPrimaryNavigationFragment(fragment);
                    break;
                case 9:
                    this.mManager.setPrimaryNavigationFragment(null);
                    break;
                case 10:
                    this.mManager.setMaxLifecycle(fragment, A0G.mCurrentMaxState);
                    break;
            }
            if (!this.mReorderingAllowed && A0G.mCmd != 1 && fragment != null && !FragmentManager.USE_STATE_MANAGER) {
                this.mManager.moveFragmentToExpectedState(fragment);
            }
        }
        if (this.mReorderingAllowed || FragmentManager.USE_STATE_MANAGER) {
            return;
        }
        FragmentManager fragmentManager = this.mManager;
        fragmentManager.moveToState(fragmentManager.mCurState, true);
    }

    public void executePopOps(boolean z) {
        for (int size = this.mOps.size() - 1; size >= 0; size--) {
            FragmentTransaction.Op A0G = AnonymousClass003.A0G(this, size);
            Fragment fragment = A0G.mFragment;
            if (fragment != null) {
                fragment.setPopDirection(true);
                fragment.setNextTransition(FragmentManager.reverseTransit(this.mTransition));
                fragment.setSharedElementNames(this.mSharedElementTargetNames, this.mSharedElementSourceNames);
            }
            int i = A0G.mCmd;
            switch (i) {
                case 1:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, true);
                    this.mManager.removeFragment(fragment);
                    break;
                case 2:
                default:
                    throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Unknown cmd: "), i));
                case 3:
                    AnonymousClass000.A0O(this, fragment, A0G).addFragment(fragment);
                    break;
                case 4:
                    AnonymousClass000.A0O(this, fragment, A0G).showFragment(fragment);
                    break;
                case 5:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, true);
                    this.mManager.hideFragment(fragment);
                    break;
                case 6:
                    AnonymousClass000.A0O(this, fragment, A0G).attachFragment(fragment);
                    break;
                case 7:
                    AnonymousClass000.A0O(this, fragment, A0G).setExitAnimationOrder(fragment, true);
                    this.mManager.detachFragment(fragment);
                    break;
                case 8:
                    this.mManager.setPrimaryNavigationFragment(null);
                    break;
                case 9:
                    this.mManager.setPrimaryNavigationFragment(fragment);
                    break;
                case 10:
                    this.mManager.setMaxLifecycle(fragment, A0G.mOldMaxState);
                    break;
            }
            if (!this.mReorderingAllowed && A0G.mCmd != 3 && fragment != null && !FragmentManager.USE_STATE_MANAGER) {
                this.mManager.moveFragmentToExpectedState(fragment);
            }
        }
        if (this.mReorderingAllowed || !z || FragmentManager.USE_STATE_MANAGER) {
            return;
        }
        FragmentManager fragmentManager = this.mManager;
        fragmentManager.moveToState(fragmentManager.mCurState, true);
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public CharSequence getBreadCrumbShortTitle() {
        int i = this.mBreadCrumbShortTitleRes;
        return i != 0 ? this.mManager.mHost.mContext.getText(i) : this.mBreadCrumbShortTitleText;
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public CharSequence getBreadCrumbTitle() {
        int i = this.mBreadCrumbTitleRes;
        return i != 0 ? this.mManager.mHost.mContext.getText(i) : this.mBreadCrumbTitleText;
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction hide(Fragment fragment) {
        FragmentManager fragmentManager = fragment.mFragmentManager;
        if (fragmentManager != null && fragmentManager != this.mManager) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Cannot hide Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        AnonymousClass003.A0f(fragment, this, 4);
        return this;
    }

    public boolean interactsWith(int i) {
        int i2;
        ArrayList arrayList = this.mOps;
        int size = arrayList.size();
        for (int i3 = 0; i3 < size; i3++) {
            Fragment fragment = ((FragmentTransaction.Op) arrayList.get(i3)).mFragment;
            if (fragment != null && (i2 = fragment.mContainerId) != 0 && i2 == i) {
                return true;
            }
        }
        return false;
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public boolean isEmpty() {
        return this.mOps.isEmpty();
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction remove(Fragment fragment) {
        FragmentManager fragmentManager = fragment.mFragmentManager;
        if (fragmentManager != null && fragmentManager != this.mManager) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Cannot remove Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        AnonymousClass003.A0f(fragment, this, 3);
        return this;
    }

    public void runOnCommitRunnables() {
        if (this.mCommitRunnables == null) {
            return;
        }
        int i = 0;
        while (true) {
            ArrayList arrayList = this.mCommitRunnables;
            if (i >= arrayList.size()) {
                this.mCommitRunnables = null;
                return;
            } else {
                ((Runnable) arrayList.get(i)).run();
                i++;
            }
        }
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction setMaxLifecycle(Fragment fragment, Lifecycle.State state) {
        String obj;
        StringBuilder A0n;
        String str;
        FragmentManager fragmentManager = fragment.mFragmentManager;
        FragmentManager fragmentManager2 = this.mManager;
        if (fragmentManager == fragmentManager2) {
            if (state == Lifecycle.State.INITIALIZED && fragment.mState > -1) {
                A0n = AnonymousClass000.A0n("Cannot set maximum Lifecycle to ");
                A0n.append(state);
                str = " after the Fragment has been created";
            } else {
                if (state != Lifecycle.State.DESTROYED) {
                    super.setMaxLifecycle(fragment, state);
                    return this;
                }
                A0n = AnonymousClass000.A0n("Cannot set maximum Lifecycle to ");
                A0n.append(state);
                str = ". Use remove() to remove the fragment from the FragmentManager and trigger its destruction.";
            }
            obj = AnonymousClass000.A0k(str, A0n);
        } else {
            obj = AnonymousClass000.A0m(fragmentManager2, "Cannot setMaxLifecycle for Fragment not attached to FragmentManager ").toString();
        }
        throw AnonymousClass000.A0X(obj);
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction setPrimaryNavigationFragment(Fragment fragment) {
        FragmentManager fragmentManager;
        if (fragment != null && (fragmentManager = fragment.mFragmentManager) != null && fragmentManager != this.mManager) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Cannot setPrimaryNavigation for Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        super.setPrimaryNavigationFragment(fragment);
        return this;
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public FragmentTransaction show(Fragment fragment) {
        FragmentManager fragmentManager = fragment.mFragmentManager;
        if (fragmentManager != null && fragmentManager != this.mManager) {
            throw AnonymousClass000.A0Z(C00170Hu.A0B("Cannot show Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        AnonymousClass003.A0f(fragment, this, 5);
        return this;
    }

    public String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(128);
        AnonymousClass001.A1O(this, "BackStackEntry{", A0V);
        int i = this.mIndex;
        if (i >= 0) {
            A0V.append(" #");
            A0V.append(i);
        }
        String str = this.mName;
        if (str != null) {
            A0V.append(" ");
            A0V.append(str);
        }
        return AnonymousClass000.A0k("}", A0V);
    }

    public Fragment trackAddedFragmentsInPop(ArrayList arrayList, Fragment fragment) {
        for (int size = this.mOps.size() - 1; size >= 0; size--) {
            FragmentTransaction.Op A0G = AnonymousClass003.A0G(this, size);
            int i = A0G.mCmd;
            if (i != 1) {
                if (i != 3) {
                    switch (i) {
                        case 8:
                            fragment = null;
                            break;
                        case 9:
                            fragment = A0G.mFragment;
                            break;
                        case 10:
                            A0G.mCurrentMaxState = A0G.mOldMaxState;
                            break;
                    }
                }
                arrayList.add(A0G.mFragment);
            }
            arrayList.remove(A0G.mFragment);
        }
        return fragment;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BackStackRecord(androidx.fragment.app.FragmentManager r3) {
        /*
            r2 = this;
            androidx.fragment.app.FragmentFactory r1 = r3.getFragmentFactory()
            androidx.fragment.app.FragmentHostCallback r0 = r3.mHost
            if (r0 == 0) goto L17
            android.content.Context r0 = r0.mContext
            java.lang.ClassLoader r0 = r0.getClassLoader()
        Le:
            r2.<init>(r1, r0)
            r0 = -1
            r2.mIndex = r0
            r2.mManager = r3
            return
        L17:
            r0 = 0
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.BackStackRecord.<init>(androidx.fragment.app.FragmentManager):void");
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public void commitNow() {
        disallowAddToBackStack();
        this.mManager.execSingleAction(this, false);
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public void commitNowAllowingStateLoss() {
        disallowAddToBackStack();
        this.mManager.execSingleAction(this, true);
    }

    @Override // androidx.fragment.app.FragmentTransaction
    public void doAddOp(int i, Fragment fragment, String str, int i2) {
        super.doAddOp(i, fragment, str, i2);
        fragment.mFragmentManager = this.mManager;
    }

    @Override // androidx.fragment.app.FragmentManager.OpGenerator
    public boolean generateOps(ArrayList arrayList, ArrayList arrayList2) {
        arrayList.add(this);
        AnonymousClass002.A1P(arrayList2, false);
        if (!this.mAddToBackStack) {
            return true;
        }
        this.mManager.addBackStackState(this);
        return true;
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public int getBreadCrumbShortTitleRes() {
        return this.mBreadCrumbShortTitleRes;
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public int getBreadCrumbTitleRes() {
        return this.mBreadCrumbTitleRes;
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public int getId() {
        return this.mIndex;
    }

    @Override // androidx.fragment.app.FragmentManager.BackStackEntry
    public String getName() {
        return this.mName;
    }

    public boolean interactsWith(ArrayList arrayList, int i, int i2) {
        int i3;
        if (i2 == i) {
            return false;
        }
        ArrayList arrayList2 = this.mOps;
        int size = arrayList2.size();
        int i4 = -1;
        for (int i5 = 0; i5 < size; i5++) {
            Fragment fragment = ((FragmentTransaction.Op) arrayList2.get(i5)).mFragment;
            if (fragment != null && (i3 = fragment.mContainerId) != 0 && i3 != i4) {
                for (int i6 = i; i6 < i2; i6++) {
                    FragmentTransaction fragmentTransaction = (FragmentTransaction) arrayList.get(i6);
                    int size2 = fragmentTransaction.mOps.size();
                    for (int i7 = 0; i7 < size2; i7++) {
                        Fragment fragment2 = AnonymousClass003.A0G(fragmentTransaction, i7).mFragment;
                        if (fragment2 != null && fragment2.mContainerId == i3) {
                            return true;
                        }
                    }
                }
                i4 = i3;
            }
        }
        return false;
    }

    public void dump(String str, PrintWriter printWriter, boolean z) {
        String str2;
        if (z) {
            printWriter.print(str);
            printWriter.print("mName=");
            printWriter.print(this.mName);
            printWriter.print(" mIndex=");
            printWriter.print(this.mIndex);
            printWriter.print(" mCommitted=");
            printWriter.println(this.mCommitted);
            if (this.mTransition != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass003.A0i(printWriter, this.mTransition);
            }
            if (this.mEnterAnim != 0 || this.mExitAnim != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass003.A0i(printWriter, this.mEnterAnim);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.mExitAnim));
            }
            if (this.mPopEnterAnim != 0 || this.mPopExitAnim != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass003.A0i(printWriter, this.mPopEnterAnim);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.mPopExitAnim));
            }
            if (this.mBreadCrumbTitleRes != 0 || this.mBreadCrumbTitleText != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass003.A0i(printWriter, this.mBreadCrumbTitleRes);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.mBreadCrumbTitleText);
            }
            if (this.mBreadCrumbShortTitleRes != 0 || this.mBreadCrumbShortTitleText != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass003.A0i(printWriter, this.mBreadCrumbShortTitleRes);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.mBreadCrumbShortTitleText);
            }
        }
        if (!this.mOps.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Operations:");
            int size = this.mOps.size();
            for (int i = 0; i < size; i++) {
                FragmentTransaction.Op A0G = AnonymousClass003.A0G(this, i);
                int i2 = A0G.mCmd;
                switch (i2) {
                    case 0:
                        str2 = "NULL";
                        break;
                    case 1:
                        str2 = "ADD";
                        break;
                    case 2:
                        str2 = "REPLACE";
                        break;
                    case 3:
                        str2 = "REMOVE";
                        break;
                    case 4:
                        str2 = "HIDE";
                        break;
                    case 5:
                        str2 = "SHOW";
                        break;
                    case 6:
                        str2 = "DETACH";
                        break;
                    case 7:
                        str2 = "ATTACH";
                        break;
                    case 8:
                        str2 = "SET_PRIMARY_NAV";
                        break;
                    case 9:
                        str2 = "UNSET_PRIMARY_NAV";
                        break;
                    case 10:
                        str2 = "OP_SET_MAX_LIFECYCLE";
                        break;
                    default:
                        str2 = AnonymousClass003.A0S(AnonymousClass000.A0n("cmd="), i2);
                        break;
                }
                printWriter.print(str);
                printWriter.print("  Op #");
                printWriter.print(i);
                printWriter.print(": ");
                printWriter.print(str2);
                printWriter.print(" ");
                printWriter.println(A0G.mFragment);
                if (z) {
                    if (A0G.mEnterAnim != 0 || A0G.mExitAnim != 0) {
                        printWriter.print(str);
                        printWriter.print("enterAnim=#");
                        AnonymousClass003.A0i(printWriter, A0G.mEnterAnim);
                        printWriter.print(" exitAnim=#");
                        printWriter.println(Integer.toHexString(A0G.mExitAnim));
                    }
                    if (A0G.mPopEnterAnim != 0 || A0G.mPopExitAnim != 0) {
                        printWriter.print(str);
                        printWriter.print("popEnterAnim=#");
                        AnonymousClass003.A0i(printWriter, A0G.mPopEnterAnim);
                        printWriter.print(" popExitAnim=#");
                        printWriter.println(Integer.toHexString(A0G.mPopExitAnim));
                    }
                }
            }
        }
    }
}
