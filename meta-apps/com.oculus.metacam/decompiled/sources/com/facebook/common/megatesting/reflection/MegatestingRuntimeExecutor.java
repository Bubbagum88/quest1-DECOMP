package com.facebook.common.megatesting.reflection;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MegatestingRuntimeExecutor {
    public final Method mExecuteTestMethod;
    public final Object mMegatestingManagerInstance;

    public static class Builder {
        public final Context mContext;
        public Method mExecuteTestMethod;
        public Object mMegatestingManagerInstance;
        public boolean mSoLoaderTest = false;

        public Builder(Context context) {
            this.mContext = context;
        }

        public MegatestingRuntimeExecutor build() {
            try {
                Class<?> cls = Class.forName("com.facebook.common.megatesting.MegatestingManager");
                Class<?> cls2 = Class.forName("com.facebook.common.megatesting.tests.MegaTestFactory");
                Object invoke = cls.getDeclaredMethod("getInstance", Context.class).invoke(null, this.mContext);
                if (invoke != null) {
                    this.mMegatestingManagerInstance = invoke;
                    if (this.mSoLoaderTest) {
                        cls2.getMethod("addSoLoaderTest", Object.class).invoke(null, this.mMegatestingManagerInstance);
                    }
                    this.mExecuteTestMethod = cls.getMethod("executeTests", new Class[0]);
                    return new MegatestingRuntimeExecutor(this);
                }
                throw new RuntimeException("Unable to instantiate MegatestingManager instance");
            } catch (ClassNotFoundException e) {
                e.printStackTrace();
                throw new RuntimeException("Class not found while building runtime megatesting: %s", e);
            } catch (IllegalAccessException e2) {
                e2.printStackTrace();
                throw new RuntimeException("IllegalAccessException while building megatesting: %s", e2);
            } catch (NoSuchMethodException e3) {
                e3.printStackTrace();
                throw new RuntimeException("No Such Method Exception while building runtime megatesting: %s", e3);
            } catch (InvocationTargetException e4) {
                e4.printStackTrace();
                throw new RuntimeException("Exception in native code while invoking megatesting runtime methods: %s", e4);
            }
        }
    }

    public MegatestingRuntimeExecutor(Builder builder) {
        this.mExecuteTestMethod = builder.mExecuteTestMethod;
        this.mMegatestingManagerInstance = builder.mMegatestingManagerInstance;
    }
}
