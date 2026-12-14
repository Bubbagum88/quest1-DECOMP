package com.oculus.backuptransportservice.telemetry.dumpsys;

import android.app.backup.IBackupManager;
import android.os.RemoteException;
import com.oculus.backuptransportservice.telemetry.dumpsys.exceptions.DumpParseException;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.BackupDump;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.JobSchedulerDump;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.PendingPackageBackup;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.ScheduledBackupJobDumps;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.LinkedList;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class DumpsysParser {
    private static final String AUTO_RESTORE_ENABLED_REGEX = "^Auto-restore is (enabled|disabled)$";
    private static final String BACKUP_MANAGER_ENABLED_REGEX = "^Backup Manager is (enabled|disabled) / (not )?setup complete / (not )?pending init$";
    private static final boolean DEBUG = false;
    private static final String ENABLED = "enabled";
    private static final String ENQUEUE_TIME_REGEX = "^Enqueue time: (.*)$";
    private static final String EVER_BACKED_UP_REGEX = "^Ever backed up: (\\d*)$";
    private static final String FULL_BACKUP_JOB = "com\\.android\\.server\\.backup\\.FullBackupJob";
    private static final String JOB_HISTORY_REGEX = "^Job history:$";
    private static final String KEY_VALUE_BACKUP_JOB = "com\\.android\\.server\\.backup\\.KeyValueBackupJob";
    private static final String KV_BACKUP_REQUEST_REGEX = "^BackupRequest\\{pkg=(.*)\\}$";
    private static final String LAST_BACKUP_PASS_REGEX = "^Last backup pass started: (\\d*).*$";
    private static final String LAST_START_TIME_REGEX_FORMAT = "^(-\\w*)\\s*START:.*%s.*$";
    private static final String LAST_STOP_TIME_REGEX_FORMAT = "^(-\\w*)\\s*STOP-P:.*%s.*$";
    private static final int MAX_DUMP_LINES_FOR_ERROR_MSG = 25;
    private static final int MAX_PACKAGES_TO_ADD = 10;
    private static final String NEXT_SCHEDULED_BACKUP_REGEX = "^next scheduled: (\\d*)$";
    private static final String NOT = "not";
    public static final String OCULUS_BACKUP_TRANSPORT_PACKAGE = "com.oculus.backuptransportservice.transport.OculusBackupTransport";
    private static final String PENDING_FULL_BACKUPS_REGEX = "^Full backup queue:(\\d*)$";
    private static final String PENDING_KV_BACKUPS_REGEX = "^Pending key/value backup: (\\d*)$";
    private static final String READY_STATE_REGEX = "^Ready: (.*)$";
    private static final String RUN_TIME_REGEX = "^Run time: (.*)$";
    private static final String SCHEDULED_JOB_REGEX_FORMAT = "^JOB.*:.*android/%s$";
    public static final String SHORTENED_OCULUS_BACK_TRANSPORT_PACKAGE = "c.o.b.t.O";
    private static final String TAG = "DumpsysParser";
    private static final String UNSATISFIED_CONSTRAINT_REGEX = "^Unsatisfied constraints:((.*) \\[.*\\])?";
    private final IBackupManager mBackupManager;
    private final DumpHelper mDumpHelper;

    static /* synthetic */ boolean lambda$parseBackupServiceDumpsys$0(PendingPackageBackup pendingPackageBackup) {
        if (pendingPackageBackup != null) {
            return true;
        }
        return DEBUG;
    }

    public DumpsysParser(IBackupManager iBackupManager, DumpHelper dumpHelper) {
        this.mBackupManager = iBackupManager;
        this.mDumpHelper = dumpHelper;
    }

    private class MatchedLine {
        private int index;
        private Matcher matcher;

        public MatchedLine(Matcher matcher, int i) {
            this.matcher = matcher;
            this.index = i;
        }

        public Matcher getMatcher() {
            return this.matcher;
        }

        public int getIndex() {
            return this.index;
        }
    }

    public BackupDump generateBackupDump() throws IOException, RemoteException {
        BackupDump.Builder builder = BackupDump.builder();
        parseBackupServiceDumpsys(builder);
        String currentTransport = this.mBackupManager.getCurrentTransport();
        if (currentTransport.equals("com.oculus.backuptransportservice.transport.OculusBackupTransport")) {
            currentTransport = SHORTENED_OCULUS_BACK_TRANSPORT_PACKAGE;
        }
        builder.withActiveTransport(currentTransport);
        return builder.build();
    }

    public ScheduledBackupJobDumps generateJobSchedulerDumps() throws IOException, RemoteException {
        List<String> dumpJobSchedulerService = this.mDumpHelper.dumpJobSchedulerService();
        if (dumpJobSchedulerService == null || dumpJobSchedulerService.isEmpty()) {
            throw new DumpParseException("Failed to parse job scheduler dumpsys output, received null/empty result");
        }
        List<String> parseJobHistory = parseJobHistory(dumpJobSchedulerService);
        JobSchedulerDump parseJobSchedulerDumpsys = parseJobSchedulerDumpsys(dumpJobSchedulerService, parseJobHistory, KEY_VALUE_BACKUP_JOB);
        return ScheduledBackupJobDumps.builder().withKvBackupJob(parseJobSchedulerDumpsys).withFullBackupJob(parseJobSchedulerDumpsys(dumpJobSchedulerService, parseJobHistory, FULL_BACKUP_JOB)).build();
    }

    private void parseBackupServiceDumpsys(BackupDump.Builder builder) throws IOException, RemoteException {
        List<String> dumpBackupManagerService = this.mDumpHelper.dumpBackupManagerService();
        if (dumpBackupManagerService == null || dumpBackupManagerService.isEmpty()) {
            throw new DumpParseException("Failed to parse backup dumpsys output, received null/empty result");
        }
        Matcher matcher = Pattern.compile(BACKUP_MANAGER_ENABLED_REGEX).matcher(dumpBackupManagerService.get(0));
        if (!matcher.matches()) {
            throw new DumpParseException(String.format("Failed to match regex: '%s' for line: '%s'", BACKUP_MANAGER_ENABLED_REGEX, dumpBackupManagerService.get(0)));
        }
        String trim = matcher.group(1).toLowerCase().trim();
        String trim2 = matcher.group(2) != null ? matcher.group(2).toLowerCase().trim() : "";
        String trim3 = matcher.group(3) != null ? matcher.group(3).toLowerCase().trim() : "";
        builder.withBackupEnabled(Boolean.valueOf(trim.equals(ENABLED)));
        builder.withSetupComplete(Boolean.valueOf(!trim2.equals(NOT)));
        builder.withInitPending(Boolean.valueOf(!trim3.equals(NOT)));
        Matcher matcher2 = Pattern.compile(AUTO_RESTORE_ENABLED_REGEX).matcher(dumpBackupManagerService.get(1));
        if (!matcher2.matches()) {
            throw new DumpParseException(String.format("Failed to match regex: '%s' for line: '%s'", AUTO_RESTORE_ENABLED_REGEX, dumpBackupManagerService.get(1)));
        }
        builder.withAutoRestoreEnabled(Boolean.valueOf(matcher2.group(1).toLowerCase().trim().equals(ENABLED)));
        MatchedLine findNextMatch = findNextMatch(dumpBackupManagerService, 2, LAST_BACKUP_PASS_REGEX);
        builder.withLastBackupTime(Long.valueOf(Long.parseLong(findNextMatch.getMatcher().group(1))));
        int index = findNextMatch.getIndex() + 1;
        Matcher matcher3 = Pattern.compile(NEXT_SCHEDULED_BACKUP_REGEX).matcher(dumpBackupManagerService.get(index).trim());
        if (!matcher3.matches()) {
            throw new DumpParseException(String.format("Failed to match regex: '%s', for line: '%s'", NEXT_SCHEDULED_BACKUP_REGEX, dumpBackupManagerService.get(index)));
        }
        builder.withNextBackupTime(Long.valueOf(Long.parseLong(matcher3.group(1))));
        MatchedLine findNextMatch2 = findNextMatch(dumpBackupManagerService, index + 1, EVER_BACKED_UP_REGEX);
        int parseInt = Integer.parseInt(findNextMatch2.getMatcher().group(1));
        builder.withEverBackedUp(addListedPackages(dumpBackupManagerService, findNextMatch2.getIndex(), parseInt));
        MatchedLine findNextMatch3 = findNextMatch(dumpBackupManagerService, parseInt + 1, PENDING_KV_BACKUPS_REGEX);
        int parseInt2 = Integer.parseInt(findNextMatch3.getMatcher().group(1));
        builder.withPendingKvBackups((List) addListedPackages(dumpBackupManagerService, findNextMatch3.getIndex(), parseInt2).stream().map(new Function() { // from class: com.oculus.backuptransportservice.telemetry.dumpsys.-$$Lambda$DumpsysParser$vHCzZZo5LHk7uQVMC5bUfe3eDMM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String parseKvPackage;
                parseKvPackage = DumpsysParser.this.parseKvPackage((String) obj);
                return parseKvPackage;
            }
        }).collect(Collectors.toList()));
        MatchedLine findNextMatch4 = findNextMatch(dumpBackupManagerService, parseInt2 + 1, PENDING_FULL_BACKUPS_REGEX);
        builder.withPendingFullBackups((List) addListedPackages(dumpBackupManagerService, findNextMatch4.getIndex(), Integer.parseInt(findNextMatch4.getMatcher().group(1))).stream().map(new Function() { // from class: com.oculus.backuptransportservice.telemetry.dumpsys.-$$Lambda$DumpsysParser$-s9EmZkLtXl9xH5-kDIlUxqFsXM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                PendingPackageBackup createPendingPackageBackup;
                createPendingPackageBackup = DumpsysParser.this.createPendingPackageBackup((String) obj);
                return createPendingPackageBackup;
            }
        }).filter(new Predicate() { // from class: com.oculus.backuptransportservice.telemetry.dumpsys.-$$Lambda$DumpsysParser$52GBECxtoqbvKA-j_mLGqHLtoQI
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return DumpsysParser.lambda$parseBackupServiceDumpsys$0((PendingPackageBackup) obj);
            }
        }).collect(Collectors.toList()));
    }

    private JobSchedulerDump parseJobSchedulerDumpsys(List<String> list, List<String> list2, String str) {
        JobSchedulerDump.Builder builder = JobSchedulerDump.builder();
        try {
            MatchedLine findNextMatch = findNextMatch(list, findNextMatch(list, 0, String.format(SCHEDULED_JOB_REGEX_FORMAT, str)).getIndex(), UNSATISFIED_CONSTRAINT_REGEX);
            if (findNextMatch.getMatcher().group(2) != null) {
                builder.withUnsatisfiedConstraints(Arrays.asList(findNextMatch.matcher.group(2).trim().split(" ")));
            } else {
                builder.withUnsatisfiedConstraints(new ArrayList());
            }
            MatchedLine findNextMatch2 = findNextMatch(list, findNextMatch.getIndex(), ENQUEUE_TIME_REGEX);
            builder.withEnqueueTime(findNextMatch2.matcher.group(1).trim());
            MatchedLine findNextMatch3 = findNextMatch(list, findNextMatch2.getIndex(), RUN_TIME_REGEX);
            builder.withRuntime(findNextMatch3.matcher.group(1).trim());
            builder.withReadyState(findNextMatch(list, findNextMatch3.getIndex(), READY_STATE_REGEX).matcher.group(1).trim());
            try {
                builder.withLastStartTime(findNextMatch(list2, 0, String.format(LAST_START_TIME_REGEX_FORMAT, str)).getMatcher().group(1).trim());
            } catch (DumpParseException unused) {
            }
            try {
                builder.withLastStopTime(findNextMatch(list2, 0, String.format(LAST_STOP_TIME_REGEX_FORMAT, str)).getMatcher().group(1).trim());
            } catch (DumpParseException unused2) {
            }
            return builder.build();
        } catch (DumpParseException unused3) {
            return null;
        }
    }

    private List<String> parseJobHistory(List<String> list) {
        try {
            MatchedLine findNextMatch = findNextMatch(list, 0, JOB_HISTORY_REGEX);
            LinkedList linkedList = new LinkedList();
            int index = findNextMatch.getIndex();
            while (true) {
                index++;
                if (index >= list.size() || list.get(index).trim().isEmpty()) {
                    break;
                }
                linkedList.addFirst(list.get(index).trim());
            }
            return linkedList;
        } catch (DumpParseException unused) {
            return new ArrayList();
        }
    }

    private MatchedLine findNextMatch(List<String> list, int i, String str) {
        Pattern compile = Pattern.compile(str);
        Matcher matcher = null;
        int i2 = i;
        while (i2 < list.size()) {
            matcher = compile.matcher(list.get(i2).trim());
            if (matcher.matches()) {
                break;
            }
            i2++;
        }
        if (matcher == null || !matcher.matches()) {
            String str2 = "";
            while (i < list.size() && i < i + 25) {
                str2 = str2 + list.get(i) + "\n";
                i++;
            }
            throw new DumpParseException(String.format("Failed to match regex: %s, not found in dumpsys output (truncated): '%s'", str, str2));
        }
        return new MatchedLine(matcher, i2);
    }

    private List<String> addListedPackages(List<String> list, int i, int i2) {
        ArrayList arrayList = new ArrayList();
        for (int min = Math.min(10, i2); min > 0; min--) {
            i++;
            arrayList.add(list.get(i).trim());
        }
        return arrayList;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public PendingPackageBackup createPendingPackageBackup(String str) {
        String[] split = str.split(":");
        if (split.length < 2) {
            return null;
        }
        return new PendingPackageBackup(split[1].trim(), Long.parseLong(split[0].trim()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String parseKvPackage(String str) {
        Matcher matcher = Pattern.compile(KV_BACKUP_REQUEST_REGEX).matcher(str);
        return !matcher.matches() ? str : matcher.group(1);
    }
}
