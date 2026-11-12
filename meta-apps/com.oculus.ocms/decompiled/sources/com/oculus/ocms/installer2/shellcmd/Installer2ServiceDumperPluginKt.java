package com.oculus.ocms.installer2.shellcmd;

import com.google.common.base.Preconditions;
import com.oculus.ocms.installer2.common.InstallTaskState;
import java.text.BreakIterator;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass009;
import kotlin.C00A;
import kotlin.C04790l0;
import kotlin.C0AR;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\u0012\u0010\u0000\u001a\u00020\u0001*\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003¨\u0006\u0004"}, d2 = {"prettify", "", "columnType", "Lcom/oculus/ocms/installer2/shellcmd/ColumnType;", "fbandroid.java.com.oculus.ocms.installer2.shellcmd.shellcmd"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer2ServiceDumperPluginKt {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[ColumnType.values().length];
            try {
                iArr[ColumnType.COL_PACKAGE_NAME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ColumnType.COL_FILE_NAME.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ColumnType.COL_STATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ColumnType.COL_DOWNLOAD_SPEED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ColumnType.COL_PROGRESS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ColumnType.DIVIDER.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @NotNull
    public static final String A00(@NotNull ColumnType columnType, @NotNull String str) {
        boolean zA1P = C04790l0.A1P(str, columnType);
        Pair[] pairArr = new Pair[5];
        pairArr[0] = C04790l0.A0y(InstallTaskState.Ready.toString(), "\u001b[31m");
        pairArr[zA1P ? 1 : 0] = C04790l0.A0y(InstallTaskState.Downloading.toString(), "\u001b[33m");
        pairArr[2] = C04790l0.A0y(InstallTaskState.Installing.toString(), "\u001b[33m");
        pairArr[3] = C04790l0.A0y(InstallTaskState.Suspended.toString(), "\u001b[31m");
        pairArr[4] = C04790l0.A0y(InstallTaskState.Completed.toString(), "\u001b[32m");
        HashMap mapA00 = C0AR.A00(pairArr);
        BreakIterator characterInstance = BreakIterator.getCharacterInstance();
        characterInstance.setText(str);
        int iLast = characterInstance.last();
        switch (columnType) {
            case COL_PACKAGE_NAME:
                int[] iArr = new int[2];
                iArr[0] = 0;
                iArr[zA1P ? 1 : 0] = iLast - 25;
                Preconditions.checkArgument(zA1P);
                int i = iArr[0];
                int i2 = iArr[zA1P ? 1 : 0];
                if (i2 > i) {
                    i = i2;
                }
                return AnonymousClass009.A03(str.subSequence(i, iLast).toString());
            case COL_FILE_NAME:
                StringBuilder sbA0Y = AnonymousClass000.A0Y("->...");
                int[] iArr2 = new int[2];
                iArr2[0] = 0;
                iArr2[zA1P ? 1 : 0] = iLast - 25;
                Preconditions.checkArgument(zA1P);
                int i3 = iArr2[0];
                int i4 = iArr2[zA1P ? 1 : 0];
                if (i4 > i3) {
                    i3 = i4;
                }
                return AnonymousClass009.A03(AnonymousClass000.A0O(str.subSequence(i3, iLast), sbA0Y));
            case COL_STATE:
                return mapA00.containsKey(str) ? AnonymousClass008.A0C((String) mapA00.get(str), AnonymousClass009.A06(str, 16), "\u001b[0m") : AnonymousClass009.A06(str, 16);
            case COL_DOWNLOAD_SPEED:
            case COL_PROGRESS:
                return AnonymousClass009.A06(str, 25);
            case DIVIDER:
                return C00A.A09(str, 100);
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
