package com.squareup.okhttp.internal;

/* loaded from: classes2.dex */
public abstract class NamedRunnable implements Runnable {
    public final String name;

    public abstract void execute();

    public NamedRunnable(String str, Object... objArr) {
        this.name = String.format(str, objArr);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread threadCurrentThread = Thread.currentThread();
        String name = threadCurrentThread.getName();
        threadCurrentThread.setName(this.name);
        try {
            execute();
        } finally {
            threadCurrentThread.setName(name);
        }
    }
}
