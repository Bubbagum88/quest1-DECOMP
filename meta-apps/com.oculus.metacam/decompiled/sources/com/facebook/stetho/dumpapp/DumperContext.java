package com.facebook.stetho.dumpapp;

import com.facebook.stetho.common.Util;
import java.io.InputStream;
import java.io.PrintStream;
import java.util.List;
import javax.annotation.concurrent.Immutable;
import org.apache.commons.cli.CommandLineParser;
import org.apache.commons.cli.Parser;

@Immutable
/* loaded from: classes.dex */
public class DumperContext {
    public final List<String> mArgs;
    public final Parser mParser;
    public final PrintStream mStderr;
    public final InputStream mStdin;
    public final PrintStream mStdout;

    public DumperContext(InputStream inputStream, PrintStream printStream, PrintStream printStream2, CommandLineParser commandLineParser, List<String> list) {
        Util.throwIfNull(inputStream);
        this.mStdin = inputStream;
        Util.throwIfNull(printStream);
        this.mStdout = printStream;
        Util.throwIfNull(printStream2);
        this.mStderr = printStream2;
        Util.throwIfNull(commandLineParser);
        this.mParser = commandLineParser;
        Util.throwIfNull(list);
        this.mArgs = list;
    }
}
