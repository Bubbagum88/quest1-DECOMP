package com.facebook.stetho.dumpapp.plugins;

import android.os.Process;
import com.facebook.acra.ErrorReporter;
import com.facebook.stetho.common.ExceptionUtil;
import com.facebook.stetho.common.Util;
import com.facebook.stetho.dumpapp.ArgsHelper;
import com.facebook.stetho.dumpapp.DumpException;
import com.facebook.stetho.dumpapp.DumpUsageException;
import com.facebook.stetho.dumpapp.DumperContext;
import com.facebook.stetho.dumpapp.DumperPlugin;
import java.io.IOException;
import java.io.PrintStream;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Iterator;

/* loaded from: classes.dex */
public class CrashDumperPlugin implements DumperPlugin {
    @Override // com.facebook.stetho.dumpapp.DumperPlugin
    public String getName() {
        return "crash";
    }

    public static class ThrowRunnable implements Runnable {
        public final Throwable mThrowable;

        public ThrowRunnable(Throwable th) {
            this.mThrowable = th;
        }

        @Override // java.lang.Runnable
        public void run() {
            ExceptionUtil.sneakyThrow(this.mThrowable);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private void doKill(DumperContext dumperContext, Iterator<String> it) throws DumpException {
        String nextOptionalArg = ArgsHelper.nextOptionalArg(it, "9");
        try {
            Process start = new ProcessBuilder(new String[0]).command("/system/bin/kill", "-" + nextOptionalArg, String.valueOf(Process.myPid())).redirectErrorStream(true).start();
            try {
                Util.copy(start.getInputStream(), dumperContext.mStdout, new byte[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE]);
            } finally {
                start.destroy();
            }
        } catch (IOException e) {
            throw new DumpException("Failed to invoke kill: " + e);
        }
    }

    private void doUncaughtException(Iterator<String> it) throws DumpException {
        Constructor<?> constructor;
        Throwable th;
        try {
            Class<?> cls = Class.forName(ArgsHelper.nextOptionalArg(it, "java.lang.Error"));
            try {
                constructor = cls.getDeclaredConstructor(String.class);
            } catch (NoSuchMethodException unused) {
                constructor = null;
            }
            if (constructor == null) {
                th = (Throwable) cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
            } else {
                th = (Throwable) constructor.newInstance("Uncaught exception triggered by Stetho");
            }
            Thread thread = new Thread(new ThrowRunnable(th));
            thread.start();
            while (true) {
                try {
                    thread.join();
                    return;
                } catch (InterruptedException unused2) {
                }
            }
        } catch (ClassCastException e) {
            e = e;
            throw new DumpException("Invalid supplied Throwable class: " + e);
        } catch (ClassNotFoundException e2) {
            e = e2;
            throw new DumpException("Invalid supplied Throwable class: " + e);
        } catch (IllegalAccessException e3) {
            e = e3;
            throw new DumpException("Invalid supplied Throwable class: " + e);
        } catch (InstantiationException e4) {
            e = e4;
            throw new DumpException("Invalid supplied Throwable class: " + e);
        } catch (NoSuchMethodException e5) {
            e = e5;
            throw new DumpException("Invalid supplied Throwable class: " + e);
        } catch (InvocationTargetException e6) {
            ExceptionUtil.propagate(e6.getCause());
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    @Override // com.facebook.stetho.dumpapp.DumperPlugin
    public void dump(DumperContext dumperContext) throws DumpException {
        Iterator<String> it = dumperContext.mArgs.iterator();
        String nextOptionalArg = ArgsHelper.nextOptionalArg(it, null);
        if ("throw".equals(nextOptionalArg)) {
            doUncaughtException(it);
            return;
        }
        if ("kill".equals(nextOptionalArg)) {
            doKill(dumperContext, it);
            return;
        }
        if ("exit".equals(nextOptionalArg)) {
            System.exit(Integer.parseInt(ArgsHelper.nextOptionalArg(it, "0")));
            return;
        }
        PrintStream printStream = dumperContext.mStdout;
        printStream.println("Usage: dumpapp crash <command> [command-options]");
        printStream.println("Usage: dumpapp crash throw");
        printStream.println("       dumpapp crash kill");
        printStream.println("       dumpapp crash exit");
        printStream.println();
        printStream.println("dumpapp crash throw: Throw an uncaught exception (simulates a program crash)");
        printStream.println("    <Throwable>: Throwable class to use (default: java.lang.Error)");
        printStream.println();
        printStream.println("dumpapp crash kill: Send a signal to this process (simulates the low memory killer)");
        printStream.println("    <SIGNAL>: Either signal name or number to send (default: 9)");
        printStream.println("              See `adb shell kill -l` for more information");
        printStream.println();
        printStream.println("dumpapp crash exit: Invoke System.exit (simulates an abnormal Android exit strategy)");
        printStream.println("    <code>: Exit code (default: 0)");
        if (nextOptionalArg == null) {
            return;
        }
        throw new DumpUsageException("Unsupported command: " + nextOptionalArg);
    }
}
