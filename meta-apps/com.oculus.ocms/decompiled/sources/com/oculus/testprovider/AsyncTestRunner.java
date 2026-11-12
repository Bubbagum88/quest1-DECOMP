package com.oculus.testprovider;

import java.util.concurrent.CountDownLatch;

/* loaded from: classes2.dex */
public class AsyncTestRunner<T> {
    public final CountDownLatch mLatch;
    public final TestRunnable<T> mRunnable;
    public final TestResult<T> mTestResult;

    public AsyncTestRunner(TestRunnable<T> testRunnable) {
        CountDownLatch countDownLatch = new CountDownLatch(1);
        this.mLatch = countDownLatch;
        this.mTestResult = new TestResult<>(countDownLatch);
        this.mRunnable = testRunnable;
    }
}
