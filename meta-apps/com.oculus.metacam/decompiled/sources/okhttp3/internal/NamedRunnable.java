package okhttp3.internal;

import java.util.Locale;

/* loaded from: classes.dex */
public abstract class NamedRunnable implements Runnable {
    public final String name;

    public abstract void execute();

    public NamedRunnable(String str, Object... objArr) {
        this.name = String.format(Locale.US, str, objArr);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread currentThread = Thread.currentThread();
        String name = currentThread.getName();
        currentThread.setName(this.name);
        try {
            execute();
        } finally {
            currentThread.setName(name);
        }
    }
}
