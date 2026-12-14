package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import androidx.lifecycle.Lifecycle;
import java.lang.reflect.Modifier;
import java.util.ArrayList;

/* loaded from: classes.dex */
public abstract class FragmentTransaction {
    public static final int OP_ADD = 1;
    public static final int OP_ATTACH = 7;
    public static final int OP_DETACH = 6;
    public static final int OP_HIDE = 4;
    public static final int OP_NULL = 0;
    public static final int OP_REMOVE = 3;
    public static final int OP_REPLACE = 2;
    public static final int OP_SET_MAX_LIFECYCLE = 10;
    public static final int OP_SET_PRIMARY_NAV = 8;
    public static final int OP_SHOW = 5;
    public static final int OP_UNSET_PRIMARY_NAV = 9;
    public static final int TRANSIT_ENTER_MASK = 4096;
    public static final int TRANSIT_EXIT_MASK = 8192;
    public static final int TRANSIT_FRAGMENT_CLOSE = 8194;
    public static final int TRANSIT_FRAGMENT_FADE = 4099;
    public static final int TRANSIT_FRAGMENT_OPEN = 4097;
    public static final int TRANSIT_NONE = 0;
    public static final int TRANSIT_UNSET = -1;
    public boolean mAddToBackStack;
    public boolean mAllowAddToBackStack;
    public int mBreadCrumbShortTitleRes;
    public CharSequence mBreadCrumbShortTitleText;
    public int mBreadCrumbTitleRes;
    public CharSequence mBreadCrumbTitleText;
    public final ClassLoader mClassLoader;
    public ArrayList mCommitRunnables;
    public int mEnterAnim;
    public int mExitAnim;
    public final FragmentFactory mFragmentFactory;
    public String mName;
    public ArrayList mOps;
    public int mPopEnterAnim;
    public int mPopExitAnim;
    public boolean mReorderingAllowed;
    public ArrayList mSharedElementSourceNames;
    public ArrayList mSharedElementTargetNames;
    public int mTransition;

    public FragmentTransaction add(int i, Fragment fragment) {
        doAddOp(i, fragment, null, 1);
        return this;
    }

    public FragmentTransaction attach(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 7);
        return this;
    }

    public abstract int commit();

    public abstract int commitAllowingStateLoss();

    public abstract void commitNow();

    public abstract void commitNowAllowingStateLoss();

    public FragmentTransaction detach(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 6);
        return this;
    }

    public FragmentTransaction hide(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 4);
        return this;
    }

    public FragmentTransaction remove(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 3);
        return this;
    }

    public FragmentTransaction replace(int i, Fragment fragment) {
        replace(i, fragment, (String) null);
        return this;
    }

    public FragmentTransaction setCustomAnimations(int i, int i2) {
        setCustomAnimations(i, i2, 0, 0);
        return this;
    }

    public FragmentTransaction setTransitionStyle(int i) {
        return this;
    }

    public FragmentTransaction show(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 5);
        return this;
    }

    public final class Op {
        public int mCmd;
        public Lifecycle.State mCurrentMaxState;
        public int mEnterAnim;
        public int mExitAnim;
        public Fragment mFragment;
        public Lifecycle.State mOldMaxState;
        public int mPopEnterAnim;
        public int mPopExitAnim;

        public Op(int i, Fragment fragment) {
            this.mCmd = i;
            this.mFragment = fragment;
            Lifecycle.State state = Lifecycle.State.RESUMED;
            this.mOldMaxState = state;
            this.mCurrentMaxState = state;
        }

        public Op(int i, Fragment fragment, Lifecycle.State state) {
            this.mCmd = i;
            this.mFragment = fragment;
            this.mOldMaxState = fragment.mMaxState;
            this.mCurrentMaxState = state;
        }

        public Op() {
        }
    }

    private Fragment createFragment(Class cls, Bundle bundle) {
        String str;
        FragmentFactory fragmentFactory = this.mFragmentFactory;
        if (fragmentFactory != null) {
            ClassLoader classLoader = this.mClassLoader;
            if (classLoader != null) {
                Fragment instantiate = fragmentFactory.instantiate(classLoader, cls.getName());
                if (bundle != null) {
                    instantiate.setArguments(bundle);
                }
                return instantiate;
            }
            str = "The FragmentManager must be attached to itshost to create a Fragment";
        } else {
            str = "Creating a Fragment requires that this FragmentTransaction was built with FragmentManager.beginTransaction()";
        }
        throw AnonymousClass000.A0Z(str);
    }

    public void addOp(Op op) {
        this.mOps.add(op);
        op.mEnterAnim = this.mEnterAnim;
        op.mExitAnim = this.mExitAnim;
        op.mPopEnterAnim = this.mPopEnterAnim;
        op.mPopExitAnim = this.mPopExitAnim;
    }

    public FragmentTransaction addToBackStack(String str) {
        if (!this.mAllowAddToBackStack) {
            throw AnonymousClass000.A0Z("This FragmentTransaction is not allowed to be added to the back stack.");
        }
        this.mAddToBackStack = true;
        this.mName = str;
        return this;
    }

    public FragmentTransaction disallowAddToBackStack() {
        if (this.mAddToBackStack) {
            throw AnonymousClass000.A0Z("This transaction is already being added to the back stack");
        }
        this.mAllowAddToBackStack = false;
        return this;
    }

    public boolean isEmpty() {
        return this.mOps.isEmpty();
    }

    public FragmentTransaction setAllowOptimization(boolean z) {
        this.mReorderingAllowed = z;
        return this;
    }

    public FragmentTransaction setBreadCrumbShortTitle(int i) {
        this.mBreadCrumbShortTitleRes = i;
        this.mBreadCrumbShortTitleText = null;
        return this;
    }

    public FragmentTransaction setBreadCrumbTitle(int i) {
        this.mBreadCrumbTitleRes = i;
        this.mBreadCrumbTitleText = null;
        return this;
    }

    public FragmentTransaction setMaxLifecycle(Fragment fragment, Lifecycle.State state) {
        addOp(new Op(10, fragment, state));
        return this;
    }

    public FragmentTransaction setPrimaryNavigationFragment(Fragment fragment) {
        AnonymousClass003.A0f(fragment, this, 8);
        return this;
    }

    public FragmentTransaction setReorderingAllowed(boolean z) {
        this.mReorderingAllowed = z;
        return this;
    }

    public FragmentTransaction setTransition(int i) {
        this.mTransition = i;
        return this;
    }

    public FragmentTransaction(FragmentFactory fragmentFactory, ClassLoader classLoader) {
        this.mOps = AnonymousClass000.A0v();
        this.mAllowAddToBackStack = true;
        this.mReorderingAllowed = false;
        this.mFragmentFactory = fragmentFactory;
        this.mClassLoader = classLoader;
    }

    public FragmentTransaction addSharedElement(View view, String str) {
        String str2;
        if (FragmentTransition.supportsTransition()) {
            String transitionName = view.getTransitionName();
            if (transitionName != null) {
                if (this.mSharedElementSourceNames == null) {
                    this.mSharedElementSourceNames = AnonymousClass000.A0v();
                    this.mSharedElementTargetNames = AnonymousClass000.A0v();
                } else if (this.mSharedElementTargetNames.contains(str)) {
                    str2 = C00170Hu.A0B("A shared element with the target name '", str, "' has already been added to the transaction.");
                } else if (this.mSharedElementSourceNames.contains(transitionName)) {
                    str2 = C00170Hu.A0B("A shared element with the source name '", transitionName, "' has already been added to the transaction.");
                }
                this.mSharedElementSourceNames.add(transitionName);
                this.mSharedElementTargetNames.add(str);
            } else {
                str2 = "Unique transitionNames are required for all sharedElements";
            }
            throw AnonymousClass000.A0X(str2);
        }
        return this;
    }

    public void doAddOp(int i, Fragment fragment, String str, int i2) {
        String A0B;
        Class<?> cls = fragment.getClass();
        int modifiers = cls.getModifiers();
        if (!cls.isAnonymousClass() && Modifier.isPublic(modifiers) && (!cls.isMemberClass() || Modifier.isStatic(modifiers))) {
            if (str != null) {
                String str2 = fragment.mTag;
                if (str2 == null || str.equals(str2)) {
                    fragment.mTag = str;
                } else {
                    StringBuilder A0m = AnonymousClass000.A0m(fragment, "Can't change tag of fragment ");
                    A0m.append(": was ");
                    A0m.append(fragment.mTag);
                    A0m.append(" now ");
                    A0B = AnonymousClass000.A0k(str, A0m);
                }
            }
            if (i != 0) {
                if (i == -1) {
                    StringBuilder A0m2 = AnonymousClass000.A0m(fragment, "Can't add fragment ");
                    A0m2.append(" with tag ");
                    A0m2.append(str);
                    throw AnonymousClass000.A0X(AnonymousClass000.A0k(" to container view with no id", A0m2));
                }
                int i3 = fragment.mFragmentId;
                if (i3 == 0 || i3 == i) {
                    fragment.mFragmentId = i;
                    fragment.mContainerId = i;
                } else {
                    StringBuilder A0m3 = AnonymousClass000.A0m(fragment, "Can't change container ID of fragment ");
                    A0m3.append(": was ");
                    A0m3.append(fragment.mFragmentId);
                    A0B = AnonymousClass001.A0x(" now ", A0m3, i);
                }
            }
            AnonymousClass003.A0f(fragment, this, i2);
            return;
        }
        A0B = C00170Hu.A0B("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
        throw AnonymousClass000.A0Z(A0B);
    }

    public boolean isAddToBackStackAllowed() {
        return this.mAllowAddToBackStack;
    }

    public FragmentTransaction runOnCommit(Runnable runnable) {
        disallowAddToBackStack();
        ArrayList arrayList = this.mCommitRunnables;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0v();
            this.mCommitRunnables = arrayList;
        }
        arrayList.add(runnable);
        return this;
    }

    public FragmentTransaction() {
        this.mOps = AnonymousClass000.A0v();
        this.mAllowAddToBackStack = true;
        this.mReorderingAllowed = false;
        this.mFragmentFactory = null;
        this.mClassLoader = null;
    }

    public FragmentTransaction add(int i, Fragment fragment, String str) {
        doAddOp(i, fragment, str, 1);
        return this;
    }

    public final FragmentTransaction replace(int i, Class cls, Bundle bundle) {
        replace(i, cls, bundle, null);
        return this;
    }

    public FragmentTransaction setBreadCrumbShortTitle(CharSequence charSequence) {
        this.mBreadCrumbShortTitleRes = 0;
        this.mBreadCrumbShortTitleText = charSequence;
        return this;
    }

    public FragmentTransaction setBreadCrumbTitle(CharSequence charSequence) {
        this.mBreadCrumbTitleRes = 0;
        this.mBreadCrumbTitleText = charSequence;
        return this;
    }

    public FragmentTransaction setCustomAnimations(int i, int i2, int i3, int i4) {
        this.mEnterAnim = i;
        this.mExitAnim = i2;
        this.mPopEnterAnim = i3;
        this.mPopExitAnim = i4;
        return this;
    }

    public FragmentTransaction add(ViewGroup viewGroup, Fragment fragment, String str) {
        fragment.mContainer = viewGroup;
        add(viewGroup.getId(), fragment, str);
        return this;
    }

    public FragmentTransaction replace(int i, Fragment fragment, String str) {
        if (i != 0) {
            doAddOp(i, fragment, str, 2);
            return this;
        }
        throw AnonymousClass000.A0X("Must use non-zero containerViewId");
    }

    public FragmentTransaction add(Fragment fragment, String str) {
        doAddOp(0, fragment, str, 1);
        return this;
    }

    public final FragmentTransaction replace(int i, Class cls, Bundle bundle, String str) {
        replace(i, createFragment(cls, bundle), str);
        return this;
    }

    public final FragmentTransaction add(int i, Class cls, Bundle bundle, String str) {
        add(i, createFragment(cls, bundle), str);
        return this;
    }

    public final FragmentTransaction add(int i, Class cls, Bundle bundle) {
        add(i, createFragment(cls, bundle));
        return this;
    }

    public final FragmentTransaction add(Class cls, Bundle bundle, String str) {
        add(createFragment(cls, bundle), str);
        return this;
    }
}
