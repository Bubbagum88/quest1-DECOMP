package com.facebook.msys.mci;

import androidx.annotation.Nullable;
import com.facebook.proguard.annotations.DoNotStripAny;
import kotlin.InterfaceC07881ho;

@DoNotStripAny
/* loaded from: classes2.dex */
public interface MsysDatabaseRedactor {
    int copyAndRedactDatabase(SqliteHolder sqliteHolder, String str);

    int copyAndRedactDatabase(SqliteHolder sqliteHolder, String str, @Nullable InterfaceC07881ho interfaceC07881ho);
}
